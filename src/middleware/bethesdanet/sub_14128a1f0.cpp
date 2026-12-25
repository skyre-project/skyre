// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the block of a vector with items of 32 bytes)
// Empties a vector and frees its block.
#include "msvc_std.h"

struct Item {
    char bytes[0x20];
};

extern "C" void sub_14128a1f0(msvc::Vector<Item>* self) {
    self->Tidy();
}
