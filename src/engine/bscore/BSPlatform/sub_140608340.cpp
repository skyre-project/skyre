// name: BSPlatform_CopyEntriesToArray  // src: GUESS (confidence: low) (loops over self's pointer array at +0x40 count +0x50, appends 0x38-byte entries via BSTArrayBase::Re)
// sub_140608340: copies 0x38-byte records from the pointer array at a1+0x40 into the BSTArray at a2.
#include "types/_nested.h"
#include <stdint.h>
#include <new>

namespace {
// Struct_140608340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140608340_self {
    unsigned char _pad_0[0x40];
    void* records;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int recordCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140608340_self) == 0x58, "Struct_140608340_self layout");
}

struct Rec {
    char data[0x28];
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {
struct StrField {
    void* p;
    __forceinline StrField(void* const* src) { BSFixedString_ctor_b1040(&p, (void*)src); }
    __forceinline ~StrField() { BSFixedString_Release(&p); }
};
struct RecField {
    Rec r;
    __forceinline RecField(const Rec* src) { BSPlatform_ContentId_ContentId_Copy(&r, src); }
    __forceinline ~RecField() { BSPlatform_ContentId_dtor(&r); }
};
struct Entry38 {
    StrField s0;
    StrField s8;
    RecField r10;
    __forceinline Entry38(char* src)
        : s0((void* const*)src), s8((void* const*)(src + 8)), r10((const Rec*)(src + 0x10)) {}
};
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a2) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a2;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" unsigned sub_140608340(Struct_140608340_self* self /* src: GUESS (medium) */, clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (high) loop index over the pointer array
    if (!self->recordCount)
        return arr->size;
    do {
        char* srcRec = ((char**)self->records)[i];  // src: GUESS (medium) pointer-array element
        Entry38 temp(srcRec);  // src: GUESS (medium) staged copy of the record
        unsigned idx;  // src: GUESS (medium) slot index returned by the allocator
        {
            FunctorGuard fg((char*)arr);  // src: GUESS (medium) scoped allocator functor
            idx = BSTArrayBase_AddUninitialized(&arr->size, &fg.f, arr->capacity, 0x38);
        }
        if (idx != 0xFFFFFFFF) {
            char* dst = *(char**)arr + 0x38ULL * idx;  // src: GUESS (medium) destination slot
            new (dst) Entry38((char*)&temp);
        }
        ++i;
    } while (i < self->recordCount);
    return arr->size;
}
