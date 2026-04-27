#include <iostream>
#include <cmath>
#include <string>
#include <stdexcept>

using namespace std;

class Calculator {
private:
    string input;
    size_t pos = 0;

    void skipSpaces() {
        while (pos < input.length() && isspace(input[pos])) pos++;
    }

    double parseExpression() {
        double value = parseTerm();
        while (true) {
            skipSpaces();
            if (match('+')) value += parseTerm();
            else if (match('-')) value -= parseTerm();
            else break;
        }
        return value;
    }

    double parseTerm() {
        double value = parsePower();
        while (true) {
            skipSpaces();
            if (match('*')) value *= parsePower();
            else if (match('/')) value /= parsePower();
            else break;
        }
        return value;
    }

    double parsePower() {
        double base = parseFactor();
        skipSpaces();
        if (match('^')) {
            double exponent = parsePower();
            base = pow(base, exponent);
        }
        return base;
    }

    double parseFactor() {
        skipSpaces();

        if (match('+')) return parseFactor();
        if (match('-')) return -parseFactor();

        double value;

        if (match('(')) {
            value = parseExpression();
            if (!match(')')) throw runtime_error("Missing ')'");
        }
        else if (isalpha(peek())) {
            string func = parseIdentifier();

            if (func == "pi") return M_PI;

            if (!match('(')) throw runtime_error("Expected '(' after function");

            double arg = parseExpression();

            if (!match(')')) throw runtime_error("Missing ')'");

            if (func == "sqrt") value = sqrt(arg);
            else if (func == "cbrt") value = cbrt(arg);
            else if (func == "sin") value = sin(arg);
            else if (func == "cos") value = cos(arg);
            else if (func == "tan") value = tan(arg);
            else if (func == "log") value = log10(arg);
            else if (func == "ln") value = log(arg);
            else throw runtime_error("Unknown function: " + func);
        }
        else {
            value = parseNumber();
        }

        // Factorial support
        skipSpaces();
        while (match('!')) {
            value = factorial(value);
        }

        return value;
    }

    double parseNumber() {
        skipSpaces();
        size_t start = pos;
        while (pos < input.length() && (isdigit(input[pos]) || input[pos] == '.')) pos++;
        return stod(input.substr(start, pos - start));
    }

    string parseIdentifier() {
        size_t start = pos;
        while (pos < input.length() && isalpha(input[pos])) pos++;
        return input.substr(start, pos - start);
    }

    char peek() {
        if (pos < input.length()) return input[pos];
        return '\0';
    }

    bool match(char c) {
        if (peek() == c) {
            pos++;
            return true;
        }
        return false;
    }

    double factorial(double n) {
        if (n < 0 || floor(n) != n)
            throw runtime_error("Factorial only defined for non-negative integers");

        double result = 1;
        for (int i = 1; i <= (int)n; i++)
            result *= i;
        return result;
    }

public:
    double evaluate(const string& expr) {
        input = expr;
        pos = 0;
        double result = parseExpression();
        skipSpaces();
        if (pos != input.length())
            throw runtime_error("Unexpected characters at end");
        return result;
    }
};

int main() {
    Calculator calc;
    string expr;

    cout << "Advanced C++ Calculator\n";
    cout << "Type 'exit' to quit\n\n";

    while (true) {
        cout << ">> ";
        getline(cin, expr);

        if (expr == "exit") break;

        try {
            double result = calc.evaluate(expr);
            cout << "= " << result << "\n";
        }
        catch (exception& e) {
            cout << "Error: " << e.what() << "\n";
        }
    }

    return 0;
}