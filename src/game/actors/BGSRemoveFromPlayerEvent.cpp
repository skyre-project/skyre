// BGSRemoveFromPlayerEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRemoveFromPlayerEvent.h
#include "types/BGSRemoveFromPlayerEvent.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_140530680_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140530680_record_2 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140530680_record_2) == 0x8, "Struct_140530680_record_2 layout");
}
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" int DAT_14219e55c;
namespace {
// Struct_1405322f0_DAT_143204168_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405322f0_DAT_143204168_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1405322f0_DAT_143204168_el) == 0x18, "Struct_1405322f0_DAT_143204168_el layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_143204168;
extern "C" unsigned DAT_143204170;
extern "C" char DAT_143204178[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e61f0[];
extern "C" char DAT_1418e6218[];
extern "C" char DAT_1418e6238[];
extern "C" char DAT_1418e6240[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_141b54568[];
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
// 140ce0a20
namespace {
struct Fn {
    void** vt;
    long long* p;
};

// Reserves one slot in the array and returns its index (0xFFFFFFFF on failure).
__forceinline unsigned allocSlot(Fn* ctx /* src: GUESS (medium) */) {
    ctx->vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    ctx->p = &BSTArray_BGSRemoveFromPlayerEvent_MemberArray;
    return BSTArrayBase_AddUninitialized(g_BGSRemoveFromPlayerEvent_CreateMembers_BSTArrayBase, ctx, g_BGSRemoveFromPlayerEvent_CreateMembers_int, 0x18);
}
}

// sub_140530680  name: BGSRemoveFromPlayerEvent::BGSRemoveFromPlayerEvent  // src: FO4_PDB (BGSRemoveFromPlayerEvent::BGSRemoveFromPlayerEvent, Diaphora partial match (Local affinity, ratio 0.817), agrees with candidate rank 1)
// sub_140530680: builds a 0x20-byte record {int,int,qword,qword,int}; each int comes from DAT_14219e55c or sub_14017e640 when the object pointer is null or has flag bits 0x3ff set.
char* BGSRemoveFromPlayerEvent::Construct_140530680(TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, long long dataA /* src: GUESS (low) */, long long dataB /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140530680);
    BGSRemoveFromPlayerEvent* record /* src: GUESS (medium) */ = this;
    unsigned handle;  // src: GUESS (medium) out-param of CreateRefHandle
    int idA;  // src: GUESS (medium) first int of record
    int idB;  // src: GUESS (medium) second int of record
    record->ownerRefHandle = 0;
    record->location = dataA;
    if (!refA || (refA->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handle, refA);
        idA = handle;
    } else {
        idA = BSUntypedPointerHandle_16_10_hNull;
    }
    *(int*)record = idA;
    if (!refB || (refB->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handle, refB);
        idB = handle;
    } else {
        idB = BSUntypedPointerHandle_16_10_hNull;
    }
    ((Struct_140530680_record_2*)record)->unk04 = idB;
    record->itemBase = dataB;
    record->removetype = flags;
    return (char*)record;  // src: GUESS (low)
}

// sub_1405322f0  name: BGSRemoveFromPlayerEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSRemoveFromPlayerEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1405322f0: registers five named slots in the BSTArray (OwnerRef, ItemRef, Location, ObjectForm, RemoveType).
// static
long long BGSRemoveFromPlayerEvent::CreateMembers() {
    SKD_FN(1405322f0);
    try {
        Fn allocCtx;  // src: GUESS (low)
        unsigned slotIndex;  // src: GUESS (medium)

        slotIndex = allocSlot(&allocCtx);
        allocCtx.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIndex != 0xFFFFFFFF)
            BGSStoryEventMember_ctor(((Struct_1405322f0_DAT_143204168_el*)BSTArray_BGSRemoveFromPlayerEvent_MemberArray)[slotIndex].unk00, 0, str_OwnerRef, str_R1);

        slotIndex = allocSlot(&allocCtx);
        allocCtx.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIndex != 0xFFFFFFFF)
            BGSStoryEventMember_ctor(((Struct_1405322f0_DAT_143204168_el*)BSTArray_BGSRemoveFromPlayerEvent_MemberArray)[slotIndex].unk00, 0, str_ItemRef, str_R2);

        slotIndex = allocSlot(&allocCtx);
        allocCtx.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIndex != 0xFFFFFFFF)
            BGSStoryEventMember_ctor(((Struct_1405322f0_DAT_143204168_el*)BSTArray_BGSRemoveFromPlayerEvent_MemberArray)[slotIndex].unk00, 2, str_Location, str_L1);

        slotIndex = allocSlot(&allocCtx);
        allocCtx.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIndex != 0xFFFFFFFF)
            BGSStoryEventMember_ctor(((Struct_1405322f0_DAT_143204168_el*)BSTArray_BGSRemoveFromPlayerEvent_MemberArray)[slotIndex].unk00, 1, str_ObjectForm, str_F1);

        slotIndex = allocSlot(&allocCtx);
        allocCtx.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIndex != 0xFFFFFFFF)
            return (long long)BGSStoryEventMember_ctor(((Struct_1405322f0_DAT_143204168_el*)BSTArray_BGSRemoveFromPlayerEvent_MemberArray)[slotIndex].unk00, 3, str_RemoveType, str_V1);
        return slotIndex;
    } catch (...) {
        throw;
    }
}
