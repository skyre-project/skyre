// name: CombatNavmeshSearchT::FlattenHitList  // src: GUESS (confidence: medium) (walks a hit-record linked list via +0x48, appends into two BSScrapArrays, then reverses them)
// sub_1404e8990 - flatten a linked list of hit/contact records (param_2 chained
// via +0x48) into two BSScrapArrays: param_3 (0x20-byte entries) and param_4
// (0x18-byte entries). Reserves capacity, appends each node's two sub-records,
// finalises param_3, then reverses both arrays in place (swap helper 140ce0f40).
#include "types/Struct_1404f01e0.h"
#include "types/NavMeshSearchNode.h"
#include "types/NavmeshPathResult.h"
#include "types/NavMeshSearchClosePoint.h"

namespace {
// Struct_NavmeshPathResult_unk08_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_NavmeshPathResult_unk08_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1404f01e0_unk08_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404f01e0_unk08_el {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140beb790_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140beb790_unk00_el {
    unsigned char unk00[0x18];  // 00
};
}
struct NavmeshPathResult;

namespace {
// Struct_1404e8990_contactArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e8990_contactArray {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404e8990_contactArray) == 0x20, "Struct_1404e8990_contactArray layout");
}

namespace {
// Struct_1404e8990_hitList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e8990_hitList {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1404e8990_hitList) == 0x40, "Struct_1404e8990_hitList layout");
}

namespace {
// Struct_1404e8990_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e8990_p {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int positionX;                 // 10  src: GUESS (low)
    unsigned int positionY;                 // 14  src: GUESS (low)
    unsigned int positionZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404e8990_p) == 0x20, "Struct_1404e8990_p layout");
}
typedef long long (*VF)(...);

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void MemSwapViaTemp(void*, void*, void*, unsigned int);  // 140ce0f40
extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);  // 140ce0c10
extern "C" unsigned int BSTScrapArray_Push_e9760(NavmeshPathResult*, void*);  // 1404e9760

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable

extern "C" void sub_1404e8990(NavMeshSearchClosePoint* self, NavMeshSearchNode* hitList /* src: GUESS (medium) */,
                              NavmeshPathResult* hitArray /* src: GUESS (medium) */,
                              Struct_1404f01e0* contactArray /* src: GUESS (medium) */) {
    (void)((long long)self);
    if (hitList == 0)
        return;

    // allocator functors {vtable, array}: retail rsp+0x38/+0x40 and rsp+0x48/+0x50 (the vtable and array pointer
    // were separate locals, so functor+8 was never the array); rsp+0x48 is also the 0x20-byte swap buffer below
    void *hitFunctor[2] /* src: GUESS (medium) */, *contactFunctor[4] /* src: GUESS (medium) */;

    if ((long long)hitArray->nodes.data != 0)
        hitArray->nodes.size = 0;
    if ((long long)contactArray->entries != 0)
        contactArray->entryCount = 0;

    unsigned newCount /* src: GUESS (medium) */ = (int)hitArray->nodes.size + 0x20;
    if (hitArray->nodes.capacity < newCount) {
        contactFunctor[0] = vtbl_1417efb40;
        contactFunctor[1] = hitArray;
        BSTArrayBase_SetAllocSize(&hitArray->nodes.size, &contactFunctor, hitArray->nodes.capacity, newCount, 0x20);
    }
    newCount = (int)contactArray->entryCount + 0x20;
    if (contactArray->entryCapacity < newCount) {
        contactFunctor[0] = vtbl_1417efb40;
        contactFunctor[1] = contactArray;
        BSTArrayBase_SetAllocSize(&contactArray->entryCount, &contactFunctor, contactArray->entryCapacity, newCount, 0x18);
    }

    long long* nextPtr /* src: GUESS (medium) */ = (long long*)&hitList->next;
    long long next /* src: GUESS (medium) */ = *nextPtr;
    while (next != 0) {
        hitFunctor[0] = vtbl_1417efb40;
        hitFunctor[1] = hitArray;
        unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&hitArray->nodes.size, &hitFunctor, hitArray->nodes.capacity, 0x20);
        hitFunctor[0] = vtbl_1417e1408;
        if (slot != 0xffffffff) {
            Struct_1404e8990_p* p = (Struct_1404e8990_p*)&((Struct_NavmeshPathResult_unk08_el*)hitArray->nodes.data)[(unsigned long long)slot];
            p->navmesh = hitList->unk08;
            p->triangle = hitList->unk10;
            p->positionX = hitList->unk18;
            p->positionY = hitList->unk1C;
            p->positionZ = hitList->unk20;
        }
        contactFunctor[0] = vtbl_1417efb40;
        contactFunctor[1] = contactArray;
        slot = BSTArrayBase_AddUninitialized(&contactArray->entryCount, &contactFunctor, contactArray->entryCapacity, 0x18);
        contactFunctor[0] = vtbl_1417e1408;
        if (slot != 0xffffffff) {
            long long b /* src: GUESS (medium) */ = contactArray->entries;
            unsigned long long i /* src: GUESS (medium) */ = slot;
            ((Struct_1404f01e0_unk08_el*)b)[i].unk00 = hitList->unk28;
            ((Struct_1404f01e0_unk08_el*)b)[i].unk08 = hitList->unk30;
            *(unsigned*)&((Struct_1404f01e0_unk08_el*)b)[i].unk10 = hitList->unk38;
        }
        hitList = (NavMeshSearchNode*)*nextPtr;
        nextPtr = (long long*)&hitList->next;
        next = *nextPtr;
    }

    unsigned long long contactIdx /* src: GUESS (medium) */ = 0;
    BSTScrapArray_Push_e9760(hitArray, &hitList->unk08);
    if (1 < hitArray->nodes.size &&
        (newCount = hitArray->nodes.size - 1, contactIdx = 0, newCount != 0)) {
        unsigned long long lo /* src: GUESS (medium) */ = 0;
        unsigned hi /* src: GUESS (medium) */;
        do {
            MemSwapViaTemp((void*)&((Struct_NavmeshPathResult_unk08_el*)hitArray->nodes.data)[lo],
                           (void*)&((Struct_NavmeshPathResult_unk08_el*)hitArray->nodes.data)[(unsigned long long)newCount], &contactFunctor, 0x20);
            hi = (int)lo + 1;
            newCount = newCount - 1;
            lo = hi;
        } while (hi < newCount);
    }
    if (1 < contactArray->entryCount && (newCount = contactArray->entryCount - 1, newCount != 0)) {
        unsigned step /* src: GUESS (medium) */;
        do {
            MemSwapViaTemp((void*)&((Struct_140beb790_unk00_el*)contactArray->entries)[contactIdx],
                           (void*)&((Struct_140beb790_unk00_el*)contactArray->entries)[(unsigned long long)newCount], &contactFunctor, 0x18);
            step = (int)contactIdx + 1;
            contactIdx = step;
            newCount = newCount - 1;
        } while (step < newCount);
    }
}
