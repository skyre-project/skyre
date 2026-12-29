// name: NiObjectGroup::~NiObjectGroup  // src: GUESS (confidence: high) (frees the buffer of a 0x20-byte object from NiObject::GetGroup when its count at +18 ends; constructor stands before it)
// sub_140f06bb0: forwards *(self+8) to sub_140eaca30 inside a try/rethrow frame (EH -2 state).

namespace {
// Struct_140f06bb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f06bb0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140f06bb0_self) == 0x10, "Struct_140f06bb0_self layout");
}
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140f06bb0(Struct_140f06bb0_self* self /* src: GUESS (low) */) {
    try {
        crt_NiFree((char*)self->unk08);
    } catch (...) {
        throw;
    }
}
