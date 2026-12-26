// BGSCrimeGoldEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCrimeGoldEvent.h
#include "types/BGSCrimeGoldEvent.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140530d70_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140530d70_a0 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}
struct TESObjectREFR;
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" int DAT_14219e55c;
struct IAllocatorFunctor;
namespace {
struct Functor {
    void* vt;
    long long* p;
};
}
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_143204348;
extern "C" unsigned DAT_143204350;
extern "C" char DAT_143204358[];
extern "C" char DAT_1418455ac[];
extern "C" char DAT_1418455a0[];
extern "C" char DAT_1418e6390[];
extern "C" char DAT_1418e63a0[];
extern "C" char DAT_1418e63b0[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e5fa8[];
extern "C" char DAT_141b54568[];

// sub_140530d70  name: BGSCrimeGoldEvent::BGSCrimeGoldEvent  // src: FO4_PDB (order: between 140530990 and 140530f60; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 146, here 146)
// sub_140530d70: fills a 0x18-byte record from two optional objects (via sub_14017e640 or a global default), stores a4 and two stack ints; returns a1.
long long BGSCrimeGoldEvent::Construct_140530d70(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, TESFaction* extra /* src: GUESS (low) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */) {
    SKD_FN(140530d70);
    BGSCrimeGoldEvent* record /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: extra -> TESFaction)
    unsigned handle;  // src: GUESS (medium)
    int idA;  // src: GUESS (medium)
    int idB;  // src: GUESS (medium)
    record->victimHandle = 0;
    // A null or not-yet-handled ref falls back to the global default.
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
    ((Struct_140530d70_a0*)record)->unk04 = idB;
    record->goldAmount = valueA;
    record->crimeType = valueB;
    record->faction = (long long)extra;
    return (long long)record;  // src: GUESS (low)
}

// sub_1405320e0  name: BGSCrimeGoldEvent::CreateMembers  // src: FO4_PDB (BGSCrimeGoldEvent::CreateMembers, string sim 0.76)
// sub_1405320e0: five BSTArray slot lookups (Victim, Criminal, CrimeFaction, GoldValue, iCrimeType) each followed by sub_140533d10 registration when found
// static
__int64 BGSCrimeGoldEvent::CreateMembers() {
    SKD_FN(1405320e0);
    Functor allocator;  // src: GUESS (medium) (functor passed to the array lookup)
    unsigned slotIndex;  // src: GUESS (medium) (index returned by the lookup, 0xFFFFFFFF = not found)

    // Each block: look up the slot in the array, then register it when found.
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray;
    slotIndex = BSTArrayBase_AddUninitialized(g_BGSCrimeGoldEvent_CreateMembers_BSTArrayBase, &allocator, g_BGSCrimeGoldEvent_CreateMembers_int, 0x18);
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray + 0x18LL * (unsigned)slotIndex), 0, str_Victim, str_R1);

    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray;
    slotIndex = BSTArrayBase_AddUninitialized(g_BGSCrimeGoldEvent_CreateMembers_BSTArrayBase, &allocator, g_BGSCrimeGoldEvent_CreateMembers_int, 0x18);
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray + 0x18LL * (unsigned)slotIndex), 0, DAT_1418455a0, str_R2);

    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray;
    slotIndex = BSTArrayBase_AddUninitialized(g_BGSCrimeGoldEvent_CreateMembers_BSTArrayBase, &allocator, g_BGSCrimeGoldEvent_CreateMembers_int, 0x18);
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray + 0x18LL * (unsigned)slotIndex), 1, str_CrimeFaction, str_F1);

    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray;
    slotIndex = BSTArrayBase_AddUninitialized(g_BGSCrimeGoldEvent_CreateMembers_BSTArrayBase, &allocator, g_BGSCrimeGoldEvent_CreateMembers_int, 0x18);
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray + 0x18LL * (unsigned)slotIndex), 3, str_GoldValue, str_V1);

    // Last lookup: its registration result is the function's return value.
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray;
    slotIndex = BSTArrayBase_AddUninitialized(g_BGSCrimeGoldEvent_CreateMembers_BSTArrayBase, &allocator, g_BGSCrimeGoldEvent_CreateMembers_int, 0x18);
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu)
        return (__int64)BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray + 0x18LL * (unsigned)slotIndex), 3, str_iCrimeType, str_V2);
    return slotIndex;
}
