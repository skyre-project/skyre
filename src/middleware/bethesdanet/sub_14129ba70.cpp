// name: BSPlatform::CategoryList::CopyTo  // src: GUESS (confidence: medium) (Walks a1's entry array and inserts each record into a2's BST array via BSTArrayBase::AddUninitialized; returns 0 or the first call's result)
// Walks a1's entry array and inserts each record into a2's BST array via sub_140ce0a20; returns 0 or the first call's result.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129ba70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ba70_a1 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14129ba70_a1) == 0x30, "Struct_14129ba70_a1 layout");
}

namespace {
// Struct_14129ba70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ba70_a2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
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

extern "C" unsigned sub_14129ba70(Struct_14129ba70_a1* a1, Struct_14129ba70_a2* a2) {
    unsigned r = AsyncResult_Wait((char*)a1);
    if (r)
        return r;
    unsigned i = 0;
    if (a1->unk28) {
        do {
            Struct_14129ba70_v6* v6 = (Struct_14129ba70_v6*)*(char**)(a1->unk18 + (size_t)i * 8);
            {
                AllocFn f(((char*)a2));
                unsigned v7 = BSTArrayBase_AddUninitialized((unsigned*)&a2->unk10, (IAllocatorFunctor*)&f, a2->unk08, 0x18);
                f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (v7 != 0xFFFFFFFFu) {
                    size_t idx = v7;
                    Struct_14129ba70_d* d = (Struct_14129ba70_d*)(*(char**)a2 + idx * 0x18);
                    BSFixedString_ctor_b1040((void**)d, (void* const*)&v6->unk08);
                    BSFixedString_ctor_b1040((void**)&d->unk08, (void* const*)&v6->unk10);
                    d->unk10 = v6->unk18;
                }
            }
            i = i + 1;
        } while (i < a1->unk28);
        return 0;
    }
    return r;
}
