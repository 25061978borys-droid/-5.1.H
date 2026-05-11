#include <iostream>
#include <string>
#include "CursorPublic.h"

int main() {
    // English text avoids encoding issues with '?' symbols
    std::cout << "Class Cursor size (no pack): " << sizeof(CursorPublic) << " bytes" << std::endl;

    try {
        std::cout << "\n--- Creating object from string ---" << std::endl;
        // Example format: X_high X_low Y_high Y_low Type Size
        CursorPublic c1("10 0 20 0 0 5");
        std::cout << "Object created successfully:" << std::endl;
        std::cout << c1 << std::endl;

        std::cout << "\n--- Testing Exception (Invalid Size) ---" << std::endl;
        c1.setSize(20);

    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "\nPress any key to exit..." << std::endl;
    return 0;
}