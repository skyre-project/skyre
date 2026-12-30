// name: BSPlatform::BNet::ContentQuery::AddRequest  // src: GUESS (confidence: medium) (appends pointer/qword to BSTArray at +0x60 and caches it at +0x58)
// sub_1412c1180: appends pointer/qword to BSTArray at +0x60 and caches it at +0x58
#include <stdint.h>

namespace {
// Struct_1412c1180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c1180_a1 {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c1180_a1) == 0x68, "Struct_1412c1180_a1 layout");
}

extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct Functor : IAllocatorFunctor {
    __forceinline Functor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~Functor() {}
};

struct PtrArray {
    void** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}  // namespace

extern "C" void sub_1412c1180(Struct_1412c1180_a1* self /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */) {
    PtrArray* arr = (PtrArray*)&self->unk60;
    {
        Functor func(arr);
        unsigned int idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8u);
        if (idx != 0xFFFFFFFFu)
            arr->data[idx] = item;
    }
    self->unk58 = item;
}
