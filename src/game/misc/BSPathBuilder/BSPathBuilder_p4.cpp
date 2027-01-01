// BSPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathBuilder.h
#include "types/BSPathingNode.h"
#include "types/Struct_141204a20.h"
#include "types/BSPathBuilder.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141207430_entries2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141207430_entries2 {
    unsigned char _pad_0[0x2B];
    unsigned char flags;  // 2B  src: GUESS (medium)
};
}

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_141204a20_unk10_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141204a20_unk10_el_3 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}
struct NiPoint3;

namespace {
// Struct_141207430_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141207430_unk90_el {
    unsigned char pathNode[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_141207430_unk90_el) == 0x48, "Struct_141207430_unk90_el layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPathingLocation_SetLocation(void* out, void* src);  // 1411b6bf0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(void* a);  // 1411b6dc0
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(void* self);  // 141203bc0
extern "C" long long BSPathingLocation_ctor_b6600(char* out, char* src);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void* BSPathingNode_ctor_03cd0(void* a, void* b, const NiPoint3* c);  // 141203cd0
extern "C" void BSPathingNode_SetActionAtNode(void* a, void* b);  // 141204030
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_141207430  name: BSPathBuilder::BuildStraightPathForVirtualNodes  // src: FO4_PDB (order: between 141206750 and 141207650; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 411, here 537)
// locals: src: GUESS (confidence: medium) (named from their use)
// Batch-update loop over a BST array range [firstIdx..lastIdx]; per-entry copy/insert then tail update.
char BSPathBuilder::BuildStraightPathForVirtualNodes(unsigned firstIdx /* src: GUESS (medium) */, unsigned lastIdx /* src: GUESS (medium) */) {
    SKD_FN(141207430);
    long long args[3];  // src: GUESS (medium) call argument block
    args[2] = -2LL;
    long long last = lastIdx;  // src: GUESS (medium) widened copy of lastIdx
    unsigned idx = firstIdx;  // src: GUESS (medium) loop index
    if (firstIdx <= lastIdx) {
        do {
            Struct_141204a20* store = (Struct_141204a20 *)this->solution;  // src: GUESS (medium) BST container base
            char* entries = (char*)&store->virtualNodes;  // src: GUESS (low) inline vs heap storage
            if (store->virtualNodeCapacity >= 0)
                entries = (char*)store->virtualNodes;
            long long entryOff = 0x38LL * idx;  // src: GUESS (medium) 0x38-byte entry stride
            char tmpA[48];  // src: GUESS (medium) entry copy
            BSPathingLocation_ctor_b6600(tmpA, entries + entryOff);
            Struct_141204a20* store2 = (Struct_141204a20 *)this->solution;  // src: GUESS (low) container base re-read
            char* entries2 = (char*)&store2->virtualNodes;  // src: GUESS (low) inline vs heap storage
            if (store2->virtualNodeCapacity >= 0)
                entries2 = (char*)store2->virtualNodes;
            // flag bit 2 clear: entry needs its owned sub-object resolved first
            if ((((Struct_141207430_entries2*)((char*)entries2 + entryOff))->flags & 2) == 0) {
                unsigned long long resolvedRec = BSPathingLocation_GetBestNavMeshInfo(tmpA);  // src: GUESS (low) owned sub-object handle
                BSPathingLocation_SetLocation(tmpA, (char*)(resolvedRec + 4));
            }
            store = (Struct_141204a20 *)this->solution;
            char tmpB[48];  // src: GUESS (medium) second copy used for insert
            long long insertedEntry = BSPathingLocation_ctor_b6600(tmpB, tmpA);  // src: GUESS (medium) copy handle
            float vecX = NiPoint3_ZERO;
            float vecY = g_HighProcessData_ctor_float;
            float vecZ = g_HighProcessData_ctor_float_2;
            args[0] = (long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            args[1] = (long long)&store->pathNodes;
            unsigned slot = BSTArrayBase_AddUninitialized(&store->pathNodeCount, args,  // src: GUESS (low) allocator call
                                                          store->unk98, 0x48);  // src: GUESS (medium) allocated slot index
            unsigned slotIdx = slot;  // src: GUESS (medium) slot index kept for the placement call
            args[0] = (long long)BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFFu) {
                char tmpC[104];  // src: GUESS (low) entry payload
                long long payload = BSPathingLocation_ctor_b6600(tmpC, (char*)insertedEntry);  // src: GUESS (low) payload copy
                float vec[3];  // src: GUESS (medium) float triple
                vec[0] = vecX;
                vec[1] = vecY;
                vec[2] = vecZ;
                BSPathingNode_ctor_03cd0(((Struct_141207430_unk90_el*)store->pathNodes)[slotIdx].pathNode, (void*)payload, (const NiPoint3*)vec);
                BSPathingLocation_dtor_b6ab0((char*)payload);
            }
            BSPathingLocation_dtor_b6ab0((char*)insertedEntry);
            BSPathingLocation_dtor_b6ab0(tmpA);
            ++idx;
        } while (idx <= (unsigned)last);
    }
    Struct_141204a20* tail = (Struct_141204a20 *)this->solution;  // src: GUESS (medium) container base for tail update
    char* tailEntries = (char*)&tail->virtualNodes;  // src: GUESS (low) inline vs heap storage
    if (tail->virtualNodeCapacity >= 0)
        tailEntries = (char*)tail->virtualNodes;
    if (BSVirtualPathingNode_IsVirtualTeleportDoorNode(&((Struct_1408e0290_a1_el*)tailEntries)[last])) {
        Struct_141204a20* tailStore = (Struct_141204a20 *)this->solution;  // src: GUESS (medium) container base for tail fixup
        char* tailBase = (char*)&tailStore->virtualNodes;  // src: GUESS (low) inline vs heap storage
        if (tailStore->virtualNodeCapacity >= 0)
            tailBase = (char*)tailStore->virtualNodes;
        unsigned count = tailStore->pathNodeCount;  // src: GUESS (medium) element count
        BSPathingNode* lastSlot;  // src: GUESS (medium) last allocated element or null
        if (count)
            lastSlot = (BSPathingNode*)((Struct_141207430_unk90_el*)tailStore->pathNodes)[(unsigned)(count - 1)].pathNode;
        else
            lastSlot = 0;
        BSPathingNode_SetActionAtNode(lastSlot, &((Struct_141204a20_unk10_el_3*)tailBase)[last].unk30[0]);
    }
    return 1;
}
