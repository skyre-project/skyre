// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the block of a vector with items of 8 bytes)
// Empties a vector and frees its block.
#include "msvc_std.h"

struct Item {
    char bytes[8];
};

extern "C" void sub_1412eba80(msvc::Vector<Item>* self) {
    self->Tidy();
}
