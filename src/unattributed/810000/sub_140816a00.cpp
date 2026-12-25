// name: BSTArray<NiPoint3,BSTArrayHeapAllocator>::BSTArray<NiPoint3,BSTArrayHeapAllocator>  // src: FO4_PDB (??0?$BSTArray@VNiPoint3@@VBSTArrayHeapAllocator@@@@QEAA@AEBV0@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.6, 9.3 above the next one)
// Copy-constructs a record: 4-byte/1-byte field copy, rebuilds a 12-byte-element BSTArray, copies and addrefs the +0x50 pointer.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140816a00_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140816a00_data {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140816a00_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140816a00_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140816a00_refObj) == 0x10, "Struct_140816a00_refObj layout");
}

namespace {
// Struct_140816a00_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816a00_embedded {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140816a00_embedded) == 0x18, "Struct_140816a00_embedded layout");
}

// Opaque_140816a00_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140816a00_refObj;

namespace {
// Struct_140816a00_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140816a00_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x18];          // 38
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_140816a00_dst) == 0x58, "Struct_140816a00_dst layout");
}

namespace {
// Struct_140816a00_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140816a00_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140816a00_src) == 0x58, "Struct_140816a00_src layout");
}

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {
    void** vt;
    char* owner;
    ~Fn() {}
};
}

extern "C" char* sub_140816a00(Struct_140816a00_dst* dst /* src: GUESS (medium) */, Struct_140816a00_src* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    dst->unk11 = src->unk11;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    dst->unk24 = src->unk24;
    dst->unk28 = src->unk28;
    dst->unk2C = src->unk2C;
    dst->unk30 = src->unk30;
    Struct_140816a00_embedded* embedded = (Struct_140816a00_embedded*)&dst->unk38;  // src: GUESS (low) inner object at +0x38
    BSTArrayHeapAllocator_ctor(embedded);
    BSTArrayBase_ctor(&embedded->unk10);
    {
        Fn functor;  // src: GUESS (medium) temporary vtable+owner pair passed to the allocator
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)embedded;
        BSTArrayBase_InitialReserve(&embedded->unk10, &functor, src->unk48, 0xC);
        functor.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned count = src->unk48;  // src: GUESS (medium) element count
        if (count) {
            unsigned* srcEntry = (unsigned int*)src->unk38;  // src: GUESS (medium) first 12-byte element
            unsigned* srcEnd = srcEntry + 3 * count;  // src: GUESS (medium) one past last element
            while (srcEntry != srcEnd) {
                functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                functor.owner = (char*)embedded;
                unsigned slot = BSTArrayBase_AddUninitialized(&embedded->unk10, &functor, embedded->unk08, 0xC);  // src: GUESS (low) allocated slot index
                functor.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu) {
                    char* data = embedded->unk00;  // src: GUESS (medium) element buffer
                    unsigned long long index3 = (unsigned long long)slot * 3;  // src: GUESS (low) element index times 3
                    ((Struct_140816a00_data*)(&((unsigned int*)data)[index3]))->unk00 = srcEntry[0];
                    ((Struct_140816a00_data*)(&((unsigned int*)data)[index3]))->unk04 = srcEntry[1];
                    ((Struct_140816a00_data*)(&((unsigned int*)data)[index3]))->unk08 = srcEntry[2];
                }
                srcEntry += 3;
            }
        }
    }
    dst->unk50 = src->unk50;
    Opaque_140816a00_refObj* refObj = (Opaque_140816a00_refObj*)src->unk50;  // src: GUESS (medium) refcounted pointer at +0x50
    if (refObj)
        _InterlockedIncrement((volatile long*)((Struct_140816a00_refObj*)refObj)->unk08);
    dst->unk50 = refObj;
    return (char*)dst;  // src: GUESS (low)
}
