// BGSRelationshipChangeRankEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRelationshipChangeRankEvent.h
#include "types/BGSRelationshipChangeRankEvent.h"
#include "types/TESObjectREFR.h"
#include "types/BGSStoryEventManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_140530990_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140530990_record_2 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140530990_record_2) == 0x8, "Struct_140530990_record_2 layout");
}
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* outHandle /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */);
extern "C" int DAT_14219e55c;
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
struct IAllocatorFunctor;
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* DAT_143204248;
extern "C" char DAT_143204258[];
extern "C" unsigned DAT_143204250;
extern "C" unsigned DAT_1420b3aa4;
extern "C" char DAT_1418e62e4[];
extern "C" char DAT_1418e62ec[];
extern "C" char DAT_1418e62f8[];
extern "C" char DAT_1418e6310[];
extern "C" signed char DAT_1418e5f80[];
extern "C" signed char DAT_1418e5f84[];
extern "C" signed char DAT_1418e5f94[];
extern "C" signed char DAT_1418e5fa8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct Fn {
    void* vt;
    void* data;
};
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140530990  name: BGSRelationshipChangeRankEvent::BGSRelationshipChangeRankEvent  // src: FO4_PDB (BGSRelationshipChangeRankEvent::BGSRelationshipChangeRankEvent, Diaphora partial match (Local affinity, ratio 0.821), agrees with candidate rank 1)
// sub_140530990: builds a 4-dword record {id/lookup a2, lookup a3, a4, a5} into a1 and returns a1
long long BGSRelationshipChangeRankEvent::Construct_140530990(TESObjectREFR* apActor1 /* name src: FO4_PDB */, TESObjectREFR* apActor2 /* name src: FO4_PDB */, int aiOld /* name src: FO4_PDB */, int aiNew /* name src: FO4_PDB */) {
    SKD_FN(140530990);
    BGSRelationshipChangeRankEvent* record /* src: GUESS (medium) */ = this;
    int idA;  // src: GUESS (medium)
    int idB;  // src: GUESS (medium)
    unsigned lookupResult;  // src: GUESS (medium)
    record->actor1Handle = 0;
    // A ref with a non-zero low refcount field is resolved through the handle lookup; otherwise the shared default id is used.
    if (!apActor1 || (apActor1->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&lookupResult, apActor1);
        idA = lookupResult;
    } else {
        idA = BSUntypedPointerHandle_16_10_hNull;
    }
    *(int*)record = idA;
    if (!apActor2 || (apActor2->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&lookupResult, apActor2);
        idB = lookupResult;
    } else {
        idB = BSUntypedPointerHandle_16_10_hNull;
    }
    ((Struct_140530990_record_2*)record)->unk04 = idB;
    record->newRank = aiNew;
    record->old = aiOld;
    return (long long)record;
}

// sub_140531830  name: BGSRelationshipChangeRankEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSRelationshipChangeRankEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140531830: tag TLS 0x59, register four BSTArray relationship entries, call sub_1405330a0, restore tag.
// static
long long BGSRelationshipChangeRankEvent::CreateMembers(s64 retVal /* src: GUESS (medium) (returned unchanged) */, void* recordData__p, char* recordName /* src: GUESS (low) (forwarded to AppendRecord) */, char flag /* src: GUESS (low) (forwarded as uchar) */) {
    SKD_FN(140531830);
    Opaque_14052fe10_recordArg* recordData /* src: GUESS (low) (forwarded to AppendRecord) */ = (Opaque_14052fe10_recordArg*)recordData__p;
    TagScope ts(0x59);  // src: GUESS (medium) (TLS tag held for the duration of the call)
    Fn f;  // src: GUESS (medium) (allocator functor for the array lookups)
    unsigned idx;  // src: GUESS (medium) (index returned by sub_140ce0a20)

    // Each block: look up a slot in the array, then fill it with a relationship entry.
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &BSTArray_BGSRelationshipChangeRankEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSRelationshipChangeRankEvent_CreateMembers_BSTArrayBase, &f, g_BGSRelationshipChangeRankEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSRelationshipChangeRankEvent_MemberArray + 0x18ull * idx, 0, str_NPC1, str_R1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &BSTArray_BGSRelationshipChangeRankEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSRelationshipChangeRankEvent_CreateMembers_BSTArrayBase, &f, g_BGSRelationshipChangeRankEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSRelationshipChangeRankEvent_MemberArray + 0x18ull * idx, 0, str_NPC2, str_R2);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &BSTArray_BGSRelationshipChangeRankEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSRelationshipChangeRankEvent_CreateMembers_BSTArrayBase, &f, g_BGSRelationshipChangeRankEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSRelationshipChangeRankEvent_MemberArray + 0x18ull * idx, 3, str_OldRelationship, str_V1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &BSTArray_BGSRelationshipChangeRankEvent_MemberArray;
    idx = BSTArrayBase_AddUninitialized(g_BGSRelationshipChangeRankEvent_CreateMembers_BSTArrayBase, &f, g_BGSRelationshipChangeRankEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSRelationshipChangeRankEvent_MemberArray + 0x18ull * idx, 3, str_NewRelationship, str_V2);

    // Story event manager is the source for the append below.
    BGSStoryEventManager* storyEventMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (returned by BGSStoryEventManager::func)
    BGSRelationshipChangeRankEvent_uiIndex = storyEventMgr->RegisterEvent((Opaque_1405330a0_str*)recordData, recordName, (Opaque_1405330a0_ptr*)&BSTArray_BGSRelationshipChangeRankEvent_MemberArray, flag);
    return retVal;  // src: GUESS (low)
}
