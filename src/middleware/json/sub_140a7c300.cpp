// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items of 0x30 bytes, frees the block with the runtime's large-block check, clears the three pointers)
// Destroys a vector of 0x30-byte items.
#include "msvc_std.h"

struct Item {
    char unk00[0x30];
};

extern "C" void Json_OurReader_StructuredError_dtor(Item* item);  // 140a7ca90: ~Item

extern "C" void sub_140a7c300(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    for (Item* item = self->first; item != self->last; ++item)
        Json_OurReader_StructuredError_dtor(item);
    self->Tidy();
}
