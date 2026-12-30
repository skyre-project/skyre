// name: BSPlatform::CategoryList::CopyTo  // src: GUESS (confidence: medium) (Walks a1's entry array and inserts each record into a2's BST array via BSTArrayBase::AddUninitialized; returns 0 or the first call's result)
// Walks a1's entry array and inserts each record into a2's BST array via sub_140ce0a20; returns 0 or the first call's result.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129ba70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ba70_a1 {
    unsigned char _pad_0[0x18];
    char* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14129ba70_a1) == 0x30, "Struct_14129ba70_a1 layout");
}

namespace {
// Struct_14129ba70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ba70_a2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129ba70_a2) == 0x18, "Struct_14129ba70_a2 layout");
}

namespace {
// Struct_14129ba70_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ba70_d {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14129ba70_d) == 0x14, "Struct_14129ba70_d layout");
}

namespace {
// Struct_14129ba70_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ba70_v6 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_14129ba70_v6) == 0x1C, "Struct_14129ba70_v6 layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned AsyncResult_Wait(char* result);  // 14129c100
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040

namespace {
struct AllocFn {
    void* vt;
    char* arr;
    AllocFn(char* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14129ba70(Struct_14129ba70_a1* self /* src: GUESS (medium) */, Struct_14129ba70_a2* dest /* src: GUESS (medium) */) {
    unsigned r = AsyncResult_Wait((char*)self);
    if (r)
        return r;
    unsigned i = 0;
    if (self->count) {
        do {
            Struct_14129ba70_v6* entry = (Struct_14129ba70_v6*)*(char**)(self->entries + (size_t)i * 8);
            {
                AllocFn f(((char*)dest));
                unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&dest->count, (IAllocatorFunctor*)&f, dest->capacity, 0x18);
                f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slotIndex != 0xFFFFFFFFu) {
                    size_t idx = slotIndex;
                    Struct_14129ba70_d* d = (Struct_14129ba70_d*)(*(char**)dest + idx * 0x18);
                    BSFixedString_ctor_b1040((void**)d, (void* const*)&entry->unk08);
                    BSFixedString_ctor_b1040((void**)&d->unk08, (void* const*)&entry->unk10);
                    d->unk10 = entry->unk18;
                }
            }
            i = i + 1;
        } while (i < self->count);
        return 0;
    }
    return r;
}
