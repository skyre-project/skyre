// name: FixedString::FixedString_Copy_14126ba30  // src: GUESS (confidence: medium) (init 0x21-byte container at a1 from a2 (self-referential head), then call FixedString::Append)
// sub_14126ba30: init 0x21-byte container at a1 from a2 (self-referential head), then call sub_141271510.

namespace {
// Struct_14126ba30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126ba30_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14126ba30_a1) == 0x28, "Struct_14126ba30_a1 layout");
}
extern "C" void FixedString_Append_71510(void*, void*, void*);  // 141271510
extern "C" void* sub_14126ba30(Struct_14126ba30_a1* self /* src: GUESS (medium) */, unsigned long long* s) {
    unsigned long long* p = (unsigned long long*)self;
    try {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        *(char*)&self->unk20 = 0;
        p[1] = p[0];
        void* r8 = (void*)s[3];
        void* rdx = (void*)s[0];
        if (s[2] == s[0])
            rdx = s + 4;
        FixedString_Append_71510(self, rdx, r8);
    } catch (...) {
        throw;
    }
    return self;
}
