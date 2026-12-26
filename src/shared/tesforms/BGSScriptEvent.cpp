// BGSScriptEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScriptEvent.h
#include "types/BGSScriptEvent.h"
#include "types/BGSLocation.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_1405303c0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405303c0_record_2 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1405303c0_record_2) == 0x18, "Struct_1405303c0_record_2 layout");
}
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" unsigned DAT_14219e55c;
namespace {
// Struct_140532500_DAT_1432040f0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532500_DAT_1432040f0_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140532500_DAT_1432040f0_el) == 0x18, "Struct_140532500_DAT_1432040f0_el layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self /* src: GUESS (medium) entry being initialised */, unsigned int id /* src: GUESS (medium) entry kind */, void* arg /* src: GUESS (low) reference passed to the initialiser */, void* b /* src: GUESS (low) flag byte passed to the initialiser */);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1432040f0;
extern "C" unsigned DAT_1432040f8;
extern "C" char DAT_143204100[];
extern "C" char DAT_1418e61d8[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e5fa8[];
extern "C" char DAT_1418457a8[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_14184593c[];
extern "C" char DAT_141845944[];
extern "C" char DAT_141845950[];
extern "C" char DAT_141845958[];
namespace {
struct AllocFn {
    void* vt;
    void* p;
};
}

// sub_1405303c0  name: BGSScriptEvent::BGSScriptEvent  // src: FO4_PDB (BGSScriptEvent::BGSScriptEvent, Diaphora partial match (Local affinity, ratio 0.820), agrees with candidate rank 1)
void* BGSScriptEvent::Construct_1405303c0(BGSKeyword* apKeyword /* name src: FO4_PDB */, BGSLocation* apLocation /* name src: FO4_PDB */, TESObjectREFR* apRef1 /* name src: FO4_PDB */, TESObjectREFR* apRef2 /* name src: FO4_PDB */, int auiValue1 /* name src: FO4_PDB */, int auiValue2 /* name src: FO4_PDB */) {
    SKD_FN(1405303c0);
    BGSScriptEvent* record /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: secondPtr -> BGSLocation)
    unsigned handleA;  // src: GUESS (medium)
    unsigned handleB;  // src: GUESS (medium)
    unsigned tmpHandle;  // src: GUESS (medium)
    record->refHandles = 0;
    record->keyword = (long long)apKeyword;
    record->location = (long long)apLocation;
    // Null or ref-counted refs get a freshly created handle; others share the default handle.
    if (!apRef1 || (apRef1->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&tmpHandle, apRef1);  // CreateRefHandle
        handleA = tmpHandle;
    } else {
        handleA = BSUntypedPointerHandle_16_10_hNull;
    }
    *(unsigned int*)&record->refHandles = handleA;
    if (!apRef2 || (apRef2->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&apRef2, apRef2);  // CreateRefHandle
        handleB = *(unsigned*)&apRef2;
    } else {
        handleB = BSUntypedPointerHandle_16_10_hNull;
    }
    ((Struct_1405303c0_record_2*)record)->unk14 = handleB;
    record->value1 = auiValue1;
    record->value2 = auiValue2;
    return record;  // src: GUESS (low)
}

// sub_140532500  name: BGSScriptEvent::CreateMembers  // src: FO4_PDB (BGSScriptEvent::CreateMembers, string sim 0.76)
// Registers six keyword/location/ref/value entries via BSTArray allocator functors (sub_140532500).
// static
long long BGSScriptEvent::CreateMembers() {
    SKD_FN(140532500);
    AllocFn allocFn;  // src: GUESS (medium) allocator functor passed to the array growth call
    unsigned index;  // src: GUESS (medium) slot returned by the array allocator
    try {
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray;
        index = BSTArrayBase_AddUninitialized(g_BGSScriptEvent_CreateMembers_BSTArrayBase, &allocFn, g_BGSScriptEvent_CreateMembers_int, 0x18);
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140532500_DAT_1432040f0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray)[index].unk00, 4, DAT_1418457a8, str_K1);

        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray;
        index = BSTArrayBase_AddUninitialized(g_BGSScriptEvent_CreateMembers_BSTArrayBase, &allocFn, g_BGSScriptEvent_CreateMembers_int, 0x18);
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140532500_DAT_1432040f0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray)[index].unk00, 2, str_Location, str_L1);

        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray;
        index = BSTArrayBase_AddUninitialized(g_BGSScriptEvent_CreateMembers_BSTArrayBase, &allocFn, g_BGSScriptEvent_CreateMembers_int, 0x18);
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140532500_DAT_1432040f0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray)[index].unk00, 0, str_Ref1, str_R1);

        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray;
        index = BSTArrayBase_AddUninitialized(g_BGSScriptEvent_CreateMembers_BSTArrayBase, &allocFn, g_BGSScriptEvent_CreateMembers_int, 0x18);
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140532500_DAT_1432040f0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray)[index].unk00, 0, str_Ref2, str_R2);

        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray;
        index = BSTArrayBase_AddUninitialized(g_BGSScriptEvent_CreateMembers_BSTArrayBase, &allocFn, g_BGSScriptEvent_CreateMembers_int, 0x18);
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140532500_DAT_1432040f0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray)[index].unk00, 3, str_Value1, str_V1);

        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray;
        index = BSTArrayBase_AddUninitialized(g_BGSScriptEvent_CreateMembers_BSTArrayBase, &allocFn, g_BGSScriptEvent_CreateMembers_int, 0x18);
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            return (long long)BGSStoryEventMember_ctor(((Struct_140532500_DAT_1432040f0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray)[index].unk00, 3, str_Value2, str_V2);
        return index;
    } catch (...) {
        throw;
    }
}
