// name: RagDollData::CreateRagDollBoneArray  // src: FO4_PDB (order: between 14024b180 and 14024c2d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 220, here 298)
// sub_14024bca0 -- reset: free the old slot table, then for an object with a (virtual +0x380) sub-object compute a slot count,
// allocate a zero-initialised table of 0x1c-byte slots and hand it to the filler.
#include "types/Struct_14024b4e0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14024bca0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bca0_p_2 {
    unsigned char _pad_0[0x1C];
    unsigned char nextEntry[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14024bca0_p_2) == 0x20, "Struct_14024bca0_p_2 layout");
}

namespace {
// Struct_14024bca0_alloc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bca0_alloc {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024bca0_alloc) == 0x10, "Struct_14024bca0_alloc layout");
}

namespace {
// Struct_14024bca0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bca0_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14024bca0_p) == 0x10, "Struct_14024bca0_p layout");
}

// Opaque_14024bca0_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024bca0_unusedA;

namespace {
// Struct_14024bca0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024bca0_subObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14024bca0_subObj) == 0x8, "Struct_14024bca0_subObj layout");
}
extern "C" unsigned char RagDollData_CountRagDollBones(void*);  // 14024bbe0
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long);  // 14010ba30
extern "C" unsigned char RagDollData_UpdateRagDollDataFromNode(void*, void*, void*, char);  // 14024bdd0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void sub_14024bca0(Struct_14024b4e0* self /* src: GUESS (medium) */, void** obj /* src: GUESS (medium) */, Opaque_14024bca0_unusedA* unusedA /* src: GUESS (low) unused by this body */, char unusedB /* src: GUESS (low) unused by this body */) {
    self->boneCount = 0;
    void* oldTable = self->boneArray;  // src: GUESS (medium) previous slot table, freed below
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldTable, 0);
    if (obj != 0 && ((void* (*)(void*))((void**)*obj)[0x380 / 8])(obj) != 0) {
        Struct_14024bca0_subObj* subObj = (Struct_14024bca0_subObj*)((void* (*)(void*))((void**)*obj)[0x380 / 8])(obj);  // src: GUESS (medium) sub-object at +0x380
        unsigned long long key = 0;  // src: GUESS (low) value fetched from sub-object vtbl slot 3
        if (subObj != 0) key = ((unsigned long long (*)(void*))((void**)subObj->unk00)[3])(subObj);
        unsigned char slotCount = RagDollData_CountRagDollBones((void*)key);  // src: GUESS (medium) number of slots
        self->boneCount = slotCount;
        if (slotCount != 0) {
            u64 cnt = slotCount;  // src: GUESS (medium) remaining slot count for the fill loop
            u64 hi;  // src: GUESS (medium) high half of the 128-bit product
            unsigned long long lo = _umul128(0x1c, cnt, &hi);  // 0x1c-byte slots, saturate on overflow
            u64 sz = hi ? ~0ULL : lo;  // src: GUESS (high) allocation size in bytes
            unsigned long long alloc = (unsigned long long)MemoryManager_Allocate_0ba30(sz);  // src: GUESS (medium) raw allocation
            unsigned long long slotTable = 0;  // src: GUESS (medium) zeroed slot table
            if (alloc != 0) {
                slotTable = alloc;
                if (cnt != 0) {
                    Struct_14024bca0_p* p = (Struct_14024bca0_p*)((Struct_14024bca0_alloc*)alloc)->unk0C;  // src: GUESS (medium) cursor, starts at the 3rd field of slot 0
                    do {
                        *(unsigned long long*)((char*)p - 8) = 0;
                        *(unsigned long long*)p = 0;
                        p->unk08 = 0;
                        p = (Struct_14024bca0_p*)((Struct_14024bca0_p_2*)p)->nextEntry;
                        --cnt;
                    } while (cnt);
                }
            }
            *(unsigned long long*)&self->boneArray = slotTable;
            alloc &= 0xffffffff00000000ULL;
            RagDollData_UpdateRagDollDataFromNode(self, (void*)key, &alloc, 1);
        }
    }
}
