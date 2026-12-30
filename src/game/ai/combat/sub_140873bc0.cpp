// name: BSTSmallArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then writes a 16-byte {ptr,int} element; returns inde)
// sub_140873bc0 -- small-array (inline up to 256 bytes) push of a 16-byte {ptr, int} element; returns the
// index or -1. High bit of the first dword says "inline storage".

namespace {
// Struct_140873bc0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140873bc0_base_el {
    long long item;                    // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140873bc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140873bc0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140873bc0_self) == 0x10, "Struct_140873bc0_self layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int elemSize);  // 140ce0a20
extern "C" char vtbl_14192fb58[];

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}  // namespace

extern "C" unsigned int sub_140873bc0(Struct_140873bc0_self* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */, unsigned int v /* src: GUESS (low) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_14192fb58, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_14192fb58, (unsigned int*)self};  // src: GUESS (medium)
    // count is masked to drop the inline-storage flag in the high bit
    unsigned int idx = BSTArrayBase_AddUninitialized((unsigned int*)self + 0x42, &fn, *(unsigned int*)self & 0x7fffffff, 0x10);  // src: GUESS (high)
    if (idx != 0xffffffffu) {
        unsigned int* base;  // src: GUESS (medium)
        if ((int)*(unsigned int*)self < 0)
            base = (unsigned int*)&self->entries;
        else
            base = (unsigned int*)self->entries;
        ((Struct_140873bc0_base_el*)base)[(unsigned long long)idx].item = item;
        base[(unsigned long long)idx * 4 + 2] = v;
    }
    return idx;
}
