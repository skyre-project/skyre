// BGSAddToPlayerInventoryEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAddToPlayerInventoryEvent.h
#include "types/BGSAddToPlayerInventoryEvent.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_1405305f0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405305f0_out_2 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_1405305f0_out_2) == 0x8, "Struct_1405305f0_out_2 layout");
}
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" int DAT_14219e55c;
// sub_140531ed0: five BSTArray lookups, each tagging the matched 0x18-byte entry via sub_140533d10; returns the last lookup result.
struct IAllocatorFunctor {
    void** vt;
    long long* p;
};
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_143204150;
extern "C" unsigned DAT_143204158;
extern "C" char DAT_143204160[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e61f0[];
extern "C" char DAT_1418e6200[];
extern "C" char DAT_1418e6218[];
extern "C" char DAT_1418e6228[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_141b54568[];
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);

// sub_1405305f0  name: BGSAddToPlayerInventoryEvent::BGSAddToPlayerInventoryEvent  // src: FO4_PDB (BGSAddToPlayerInventoryEvent::BGSAddToPlayerInventoryEvent, Diaphora partial match (Local affinity, ratio 0.818), agrees with candidate rank 1)
void* BGSAddToPlayerInventoryEvent::Construct_1405305f0(TESObjectREFR* refA /* src: GUESS (low) */, long long valA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, long long valB /* src: GUESS (low) */, int flagsA /* src: GUESS (low) */) {
    SKD_FN(1405305f0);
    BGSAddToPlayerInventoryEvent* out /* src: GUESS (medium) */ = this;
    out->ownerRefHandle = 0;
    out->location = valA;
    unsigned handle;  // src: GUESS (medium)
    int handleA;  // src: GUESS (medium)
    // Refs that are null or have the 0x3FF refcount bits set get the default handle.
    // sub_14017e640 is CreateRefHandle.
    if (!refA || (refA->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handle, refA);
        handleA = handle;
    } else {
        handleA = BSUntypedPointerHandle_16_10_hNull;
    }
    *(int*)out = handleA;
    int handleB;  // src: GUESS (medium)
    if (!refB || (refB->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handle, refB);
        handleB = handle;
    } else {
        handleB = BSUntypedPointerHandle_16_10_hNull;
    }
    ((Struct_1405305f0_out_2*)out)->unk04 = handleB;
    out->itemBase = valB;
    out->aquiretype = flagsA;
    return out;
}

// sub_140531ed0  name: BGSAddToPlayerInventoryEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSAddToPlayerInventoryEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140531ed0: five BSTArray lookups, each tagging the matched 0x18-byte entry via sub_140533d10; returns the last lookup result.
// static
long long BGSAddToPlayerInventoryEvent::CreateMembers() {
    SKD_FN(140531ed0);
    IAllocatorFunctor f;
    unsigned idx;

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAddToPlayerInventoryEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSAddToPlayerInventoryEvent_CreateMembers_BSTArrayBase, &f, g_BGSAddToPlayerInventoryEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray + 0x18LL * idx), 0, str_OwnerRef, str_R1);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAddToPlayerInventoryEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSAddToPlayerInventoryEvent_CreateMembers_BSTArrayBase, &f, g_BGSAddToPlayerInventoryEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray + 0x18LL * idx), 0, str_OriginalContainer, str_R2);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAddToPlayerInventoryEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSAddToPlayerInventoryEvent_CreateMembers_BSTArrayBase, &f, g_BGSAddToPlayerInventoryEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray + 0x18LL * idx), 2, str_Location, str_L1);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAddToPlayerInventoryEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSAddToPlayerInventoryEvent_CreateMembers_BSTArrayBase, &f, g_BGSAddToPlayerInventoryEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray + 0x18LL * idx), 1, str_ObjectForm, str_F1);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAddToPlayerInventoryEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSAddToPlayerInventoryEvent_CreateMembers_BSTArrayBase, &f, g_BGSAddToPlayerInventoryEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        return (long long)BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray + 0x18LL * idx), 3, str_AquireType, str_V1);
    return idx;
}
