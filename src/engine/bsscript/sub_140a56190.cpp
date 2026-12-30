// name: BSTArray_EmplaceBack16  // src: GUESS (confidence: low) (reserves a slot via ReserveSlot, then copies a 4-byte field and a 16-byte-stride entry into it)
// Appends a 16-byte entry to a BSTArray via BSTArrayAllocatorFunctor.
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_140a56190_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a56190_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a56190_dst) == 0x10, "Struct_140a56190_dst layout");
}

struct IAllocatorFunctor {
    void* vtbl;
};

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct Functor : IAllocatorFunctor {
    void* alloc;
    Functor(void* a /* src: GUESS (medium) */) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    ~Functor() {
        vtbl = vtbl_1417e1408;
    }
};
}  // namespace

extern "C" unsigned sub_140a56190(clib::BSTArray<void>* self, const char* entry /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium) index of the new slot returned by the allocator
    {
        Functor f((char*)self);  // src: GUESS (medium) allocator functor for the grow call
        idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x10);
    }
    Struct_140a56190_dst* dst = (Struct_140a56190_dst*)(*(char**)self + ((uint64_t)idx << 4));  // src: GUESS (medium) element address (16-byte stride)
    dst->unk00 = *(const uint32_t*)entry;
    BSFixedString_ctor_b1040(&dst->name, (void*)(entry + 8));
    return idx;
}
