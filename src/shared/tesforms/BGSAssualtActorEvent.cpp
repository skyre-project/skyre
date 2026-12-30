// BGSAssualtActorEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAssualtActorEvent.h
#include "types/BGSAssualtActorEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_14052fd80_outIds: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052fd80_outIds {
    unsigned int victimHandle;          // 00  // src: FO4_PDB (confidence: medium) (BGSAssualtActorEvent::hVictim)
    unsigned int attackerHandle;                 // 04  src: GUESS (medium)
    long long location;  // +08  src: GUESS (medium)
    unsigned char isCrime;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_14052fd80_outIds) == 0x18, "Struct_14052fd80_outIds layout");
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
struct BGSStoryEventManager;
namespace {
// Struct_14052fe10_DAT_1432040b8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052fe10_DAT_1432040b8_el {
    unsigned char eventMember[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14052fe10_DAT_1432040b8_el) == 0x18, "Struct_14052fe10_DAT_1432040b8_el layout");
}
// Opaque_14052fe10_eventMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_eventMgr;
// Opaque_14052fe10_outArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_outArg;
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
struct IAllocatorFunctor;
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int BGSStoryEventManager_RegisterEvent(BGSStoryEventManager* self, void* str, void* p3, void* ptr, unsigned char flagIn);
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1432040c8[];
extern "C" void* DAT_1432040b8;
extern "C" unsigned DAT_1432040c0;
extern "C" unsigned DAT_1420b3a64;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1418455ac[];
extern "C" char DAT_14182d068[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e5fdc[];
namespace {

struct Functor {
    void* vt;
    void* p;
};

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        p = (unsigned*)((char*)(*((char**)__readgsqword(0x58) + g_tls_index)) + 0x768);
        old = *p;
        *p = 0x59;
    }
    ~TagScope() { *p = old; }
};

}

// sub_14052fd80  name: BGSAssualtActorEvent::BGSAssualtActorEvent  // src: FO4_PDB (order: between 14052f0b0 and 14052fe10; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 140, here 140)
// sub_14052fd80 -- build a pair of 32-bit ids from two objects (cached global id if the +0x28 flag bits are clear, else helper-computed), plus a qword and a byte flag.
long long* BGSAssualtActorEvent::Construct_14052fd80(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, BGSLocation* value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(14052fd80);
    Struct_14052fd80_outIds* outIds /* src: GUESS (medium) */ = (Struct_14052fd80_outIds*)this;  // src: GUESS (confidence: low) (read off the code: value -> BGSLocation)
    *(long long*)outIds = 0;
    unsigned id;  // src: GUESS (medium)
    // refs with no 0x3ff refcount bits set use the cached global id; others go through the helper
    if (refA && (refA->_refCount & 0x3ff) == 0)
        id = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(&id, refA);
    outIds->victimHandle = id;
    if (refB && (refB->_refCount & 0x3ff) == 0)
        id = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(&id, refB);
    outIds->attackerHandle = id;
    outIds->isCrime = flag;
    outIds->location = (long long)value;
    return (long long*)outIds;  // src: GUESS (low)
}

// sub_14052fe10  name: BGSAssualtActorEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSAssualtActorEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Registers Victim/Attacker/Location/Crime entries in a BSTArray under a TLS tag scope, then calls sub_1405330a0.
// static
void* BGSAssualtActorEvent::CreateMembers(void* outArg__p, void* recordArg__p, char* name /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(14052fe10);
    Opaque_14052fe10_outArg* outArg /* src: GUESS (low) */ = (Opaque_14052fe10_outArg*)outArg__p;
    Opaque_14052fe10_recordArg* recordArg /* src: GUESS (low) */ = (Opaque_14052fe10_recordArg*)recordArg__p;
    TagScope tag;  // src: GUESS (medium) (RAII guard that sets and restores the TLS tag slot)
    Functor f;  // src: GUESS (medium) (allocator functor passed to the array reserve call)

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAssualtActorEvent_MemberArray;
    unsigned slot = BSTArrayBase_AddUninitialized(g_BGSAssualtActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSAssualtActorEvent_CreateMembers_int, 0x18);  // src: GUESS (medium)
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor(((Struct_14052fe10_DAT_1432040b8_el*)BSTArray_BGSAssualtActorEvent_MemberArray)[(size_t)slot].eventMember, 0, str_Victim, str_R1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAssualtActorEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSAssualtActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSAssualtActorEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor(((Struct_14052fe10_DAT_1432040b8_el*)BSTArray_BGSAssualtActorEvent_MemberArray)[(size_t)slot].eventMember, 0, str_Attacker, str_R2);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAssualtActorEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSAssualtActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSAssualtActorEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor(((Struct_14052fe10_DAT_1432040b8_el*)BSTArray_BGSAssualtActorEvent_MemberArray)[(size_t)slot].eventMember, 2, str_Location, str_L1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = &BSTArray_BGSAssualtActorEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSAssualtActorEvent_CreateMembers_BSTArrayBase, &f, g_BGSAssualtActorEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor(((Struct_14052fe10_DAT_1432040b8_el*)BSTArray_BGSAssualtActorEvent_MemberArray)[(size_t)slot].eventMember, 3, str_Crime, str_V1);

    Opaque_14052fe10_eventMgr* eventMgr = (Opaque_14052fe10_eventMgr*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager::func)
    BGSAssualtActorEvent_uiIndex = BGSStoryEventManager_RegisterEvent((BGSStoryEventManager*)eventMgr, recordArg, name, &BSTArray_BGSAssualtActorEvent_MemberArray, flags);
    return outArg;  // src: GUESS (low)
}
