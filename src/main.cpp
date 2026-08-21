#include <iostream>
#include <string>

class ProjectApp {
public:
    void run() const {
        std::cout << "Mini Interpreter starter\n";
        std::cout << "Next step: implement tokenizer, parser and expression evaluator.\n";
    }
};

int main() {
    ProjectApp app;
    app.run();
    return 0;
}
