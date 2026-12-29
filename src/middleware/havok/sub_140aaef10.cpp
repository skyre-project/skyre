// name: hkOstream::operator<<(char)  // src: HAVOK_SDK (between matched neighbours of the same object 0.783; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(char))
// sub_140aaef10: calls this->[0x10]->vfunc[+0x18](obj), then returns a2.

namespace {
// Struct_140aaef10_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkOstream, field names from there)
struct Struct_140aaef10_a1 {
    unsigned char _pad_0[0x10];
    void* writer;  // 10
};
static_assert(sizeof(Struct_140aaef10_a1) == 0x18, "Struct_140aaef10_a1 layout");
}
extern "C" __int64 sub_140aaef10(Struct_140aaef10_a1* self /* src: GUESS (medium) */, __int64 stream /* src: GUESS (medium) */) {
    void* obj = self->writer;
    (*(void (**)(void*))(*(char**)obj + 0x18))(obj);
    return stream;
}
