// name: ArrayInsertRecord0x38  // src: GUESS (confidence: low) (grows BSTArray via ReserveSlot with 0x38 stride, copies rec fields into new slot, fills inner index )
// sub_1406036b0: BSTArray-style insert of a 0x38-byte record plus an inner index-array fill; returns new element index.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406036b0_innerArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406036b0_innerArr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406036b0_innerArr) == 0x18, "Struct_1406036b0_innerArr layout");
}

namespace {
// Struct_1406036b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406036b0_elem {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char indices[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406036b0_elem) == 0x28, "Struct_1406036b0_elem layout");
}

namespace {
// Struct_1406036b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406036b0_rec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* indices;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1406036b0_rec) == 0x38, "Struct_1406036b0_rec layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct AllocF {
    void* vt;
    void* p;
    AllocF(void* q) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), p(q) {}
    ~AllocF() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" unsigned sub_1406036b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */,
                                  Struct_1406036b0_rec* rec /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium)
    {
        // Allocator functor wraps the array; its size and capacity fields drive the grow.
        AllocF allocArr((char*)arr);  // src: GUESS (low)
        idx = BSTArrayBase_AddUninitialized(&arr->size, &allocArr,  // src: GUESS (low)
                                            arr->capacity, 0x38);
    }

    Struct_1406036b0_elem* elem = (Struct_1406036b0_elem*)(*(char**)arr + (uint64_t)idx * 0x38);  // src: GUESS (medium)
    elem->unk00 = rec->unk00;
    elem->unk04 = rec->unk04;
    elem->unk08 = rec->unk08;
    elem->unk0C = rec->unk0C;
    elem->unk10 = rec->unk10;
    elem->unk14 = rec->unk14;
    elem->unk18 = rec->unk18;
    Struct_1406036b0_innerArr* innerArr = (Struct_1406036b0_innerArr*)&elem->indices;  // src: GUESS (low)

    BSTArrayHeapAllocator_ctor(innerArr);
    BSTArrayBase_ctor(&innerArr->count);

    {
        AllocF allocSub(((char*)innerArr));  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&innerArr->count, &allocSub, rec->count, 4);  // src: GUESS (low)
    }

    unsigned cnt = rec->count;  // src: GUESS (medium)
    if (cnt) {
        unsigned* srcBegin = (unsigned int*)rec->indices;  // src: GUESS (low)
        unsigned* srcEnd = srcBegin + cnt;  // src: GUESS (low)
        if (srcBegin != srcEnd) {
            for (unsigned* src = srcBegin; src != srcEnd; ++src) {  // src: GUESS (low)
                AllocF allocIdx(((char*)innerArr));  // src: GUESS (low)
                unsigned slot = BSTArrayBase_AddUninitialized(&innerArr->count, &allocIdx,  // src: GUESS (low)
                                                              innerArr->capacity, 4);  // src: GUESS (low)
                if (slot != 0xFFFFFFFFu)
                    *(unsigned*)(*(char**)innerArr + (uint64_t)slot * 4) = *src;
            }
        }
    }
    return idx;
}
