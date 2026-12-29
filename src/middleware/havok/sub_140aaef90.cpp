// name: hkOstream::operator<<(bool)  // src: GUESS (confidence: high) (writes true or false)
#include <windows.h>

namespace {
// Struct_140aaef90_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkOstream, field names from there)
struct Struct_140aaef90_a1 {
    unsigned char _pad_0[0x10];
    void* writer;  // 10
};
static_assert(sizeof(Struct_140aaef90_a1) == 0x18, "Struct_140aaef90_a1 layout");
}

extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830

extern "C" void* sub_140aaef90(Struct_140aaef90_a1* self /* src: GUESS (medium) */, bool b /* name src: FO4_PDB */) {
    const char* v3 = "false";
    if (b)
        v3 = "true";
    hkOstream_write_hkStringBuf_const((void**)self->writer, v3);
    return self;
}
