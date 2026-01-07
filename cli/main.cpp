#include <style740/Engine.h>
#include <iostream>

int main(int argc, char** argv) {
    style740::Options opt;
    style740::convertFile(
        "example.sty",
        "out",
        opt,
        [](const std::string& m){ std::cout << m << std::endl; }
    );
    return 0;
}
