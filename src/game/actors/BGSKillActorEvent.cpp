// BGSKillActorEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSKillActorEvent.h
#include "types/BGSKillActorEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_14052fce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052fce0_self {
    unsigned int victimHandle;          // 00  // src: FO4_PDB (confidence: medium) (BGSKillActorEvent::hVictim)
    unsigned int killerHandle;                 // 04  src: GUESS (medium)
    unsigned long long location;  // +08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_14052fce0_self) == 0x18, "Struct_14052fce0_self layout");
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
namespace {
// Struct_140530140_DAT_143204098_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140530140_DAT_143204098_el {
    unsigned char eventMember[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140530140_DAT_143204098_el) == 0x18, "Struct_140530140_DAT_143204098_el layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* DAT_143204098;
extern "C" char DAT_1432040a8[];
extern "C" unsigned DAT_1432040a0;
extern "C" char DAT_1418455ac[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f88[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e5f98[];
extern "C" char DAT_1418e5fa8[];
extern "C" char DAT_1418e5fb0[];
namespace {
struct Fn {
    void* vt;
    void* p;
};
}

// sub_14052fce0  name: BGSKillActorEvent::BGSKillActorEvent  // src: FO4_PDB (order: between 14052f0b0 and 14052fe10; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 146, here 146)
// sub_14052fce0 -- init 24-byte record: two ids derived from forms (flags &0x3ff==0 -> default id), ptr, two values
unsigned long long* BGSKillActorEvent::Construct_14052fce0(TESObjectREFR* firstRef /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, BGSLocation* extra /* src: GUESS (low) */, unsigned value1 /* src: GUESS (low) */, unsigned value2 /* src: GUESS (low) */) {
    SKD_FN(14052fce0);
    Struct_14052fce0_self* self = (Struct_14052fce0_self*)this;
    unsigned id;  // src: GUESS (medium)
    *(unsigned long long*)self = 0;
    if (firstRef && !(firstRef->_refCount & 0x3ff))
        id = BSUntypedPointerHandle_16_10_hNull;
    else {
        unsigned tmpId;  // src: GUESS (medium)
        CreateRefHandle(&tmpId, firstRef);  // CreateRefHandle
        id = tmpId;
    }
    self->victimHandle = id;
    if (secondRef && !(secondRef->_refCount & 0x3ff))
        id = BSUntypedPointerHandle_16_10_hNull;
    else {
        unsigned tmpId;  // src: GUESS (medium)
        CreateRefHandle(&tmpId, secondRef);  // CreateRefHandle
        id = tmpId;
    }
    self->killerHandle = id;
    self->unk10 = value1;
    self->unk14 = value2;
    self->location = (unsigned long long)extra;
    return (unsigned long long*)self;
}

// sub_140530140  name: BGSKillActorEvent::CreateMembers  // src: FO4_PDB (BGSKillActorEvent::CreateMembers, string sim 0.76)
// Registers six named entries via BSTArray allocator + sub_140533d10 (Victim/Killer/Location/Crime Status/Relationship Rank).
// static
unsigned long long BGSKillActorEvent::CreateMembers() {
    SKD_FN(140530140);
    try {
        Fn f;
        unsigned entryIndex;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray;
        entryIndex = BSTArrayBase_AddUninitialized(g_BGSKillActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSKillActorEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (entryIndex != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140530140_DAT_143204098_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray)[(unsigned long long)entryIndex].eventMember, 0, str_Victim, str_R1);  // src: GUESS (low)

        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray;
        entryIndex = BSTArrayBase_AddUninitialized(g_BGSKillActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSKillActorEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (entryIndex != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140530140_DAT_143204098_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray)[(unsigned long long)entryIndex].eventMember, 0, str_Killer, str_R2);  // src: GUESS (low)

        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray;
        entryIndex = BSTArrayBase_AddUninitialized(g_BGSKillActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSKillActorEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (entryIndex != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140530140_DAT_143204098_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray)[(unsigned long long)entryIndex].eventMember, 2, str_Location, str_L1);  // src: GUESS (low)

        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray;
        entryIndex = BSTArrayBase_AddUninitialized(g_BGSKillActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSKillActorEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (entryIndex != 0xFFFFFFFFu)
            BGSStoryEventMember_ctor(((Struct_140530140_DAT_143204098_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray)[(unsigned long long)entryIndex].eventMember, 3, str_CrimeStatus, str_V1);  // src: GUESS (low)

        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray;
        entryIndex = BSTArrayBase_AddUninitialized(g_BGSKillActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSKillActorEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (entryIndex != 0xFFFFFFFFu)
            return (unsigned long long)BGSStoryEventMember_ctor(((Struct_140530140_DAT_143204098_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray)[(unsigned long long)entryIndex].eventMember, 3, str_RelationshipRankToKillerBeforeDeath, str_V2);  // src: GUESS (low)
        return entryIndex;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
