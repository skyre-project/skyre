// name: shouldIgnoreCallstack::PrintArgs::appendToBuffer  // src: HAVOK_SDK (matching code (stage gap, score 0.964))
// sub_140c77d00: forwards to sub_140c77c60 with a2->[+0x10], a1 and the result of sub_140aa5a90(a1).

namespace {
// Struct_140c77d00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c77d00_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c77d00_a2) == 0x18, "Struct_140c77d00_a2 layout");
}
extern "C" int hkString_strLen(void* a1);  // 140aa5a90
extern "C" void* hkArray_char_AppendBytes(void* self, void* p, void* src, int v);  // 140c77c60

struct Opaque_140c77d00_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c77d00(Opaque_140c77d00_a1* src /* src: GUESS (medium) */, Struct_140c77d00_a2* object /* src: GUESS (low) */) {
    int v = hkString_strLen(src);
    return hkArray_char_AppendBytes(object, object->unk10, src, v);
}
