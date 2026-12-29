// name: bnet::Callback::`scalar deleting destructor'_1413924d0  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// sub_1413924d0: release two owned pointers at +0x80/+0x8 (indirect), clear them, optionally free this (size 0x4d0).

namespace {
// Struct_1413924d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413924d0_p {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x70];          // 10  src: SHAPE (embedded object: address only)
    void* unk80;                        // 80
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413924d0_p) == 0x90, "Struct_1413924d0_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413924d0(Struct_1413924d0_p* p, char flags /* src: GUESS (medium) */) {
    try {
        void (*f1)(void*) = *(void (**)(void*))p->unk88;
        if (f1)
            f1(p->unk80);
        p->unk80 = 0;
        void (*f2)(void*) = *(void (**)(void*))p->unk10;
        if (f2)
            f2(p->unk08);
        p->unk08 = 0;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))(void*)operator_delete_sized)(p, 0x4d0);
        return p;
    } catch (...) {
        throw;
    }
}
