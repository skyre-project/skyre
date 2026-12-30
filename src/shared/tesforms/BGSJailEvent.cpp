// BGSJailEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSJailEvent.h
#include "types/BGSJailEvent.h"
#include "types/TESObjectREFR.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);
extern "C" int DAT_14219e55c;
struct BGSStoryEventManager;
namespace {
// Struct_1405313c0_DAT_1432042e0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405313c0_DAT_1432042e0_el {
    unsigned char eventMember[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1405313c0_DAT_1432042e0_el) == 0x18, "Struct_1405313c0_DAT_1432042e0_el layout");
}
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
// Opaque_1405313c0_storyMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405313c0_storyMgr;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_1432042e0;
extern "C" unsigned DAT_1432042e8;
extern "C" char DAT_1432042f0[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e6344[];
extern "C" char DAT_1418e6350[];
extern "C" char DAT_1418e6360[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_141b54568[];
extern "C" unsigned DAT_1420b3abc;
struct IAllocatorFunctor {
    void* vt;
    void* p;
};
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int BGSStoryEventManager_RegisterEvent(BGSStoryEventManager* self, void* str, void* p3, void* ptr, unsigned char flagIn);
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
// 140ce0a20
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* q) : p(q), old(*q) { *q = 0x59; }
    __forceinline ~TagScope() { *p = old; }
};
}

// sub_140530c20  name: BGSJailEvent::BGSJailEvent  // src: FO4_PDB (order: between 140530990 and 140530f60; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 103, here 103)
char* BGSJailEvent::Construct_140530c20(TESObjectREFR* refr /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, long long valueLo /* src: GUESS (low) */, long long valueHi /* src: GUESS (low) */) {
    SKD_FN(140530c20);
    BGSJailEvent* out /* src: GUESS (medium) */ = this;
    int handle;  // src: GUESS (medium) ref handle written to out+0
    out->guardHandle = 0;
    // Null or still-in-use refs get a fresh handle; otherwise reuse the shared null handle.
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handle, refr);
        handle = handle;
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    out->guardHandle = handle;
    out->location = valueHi;
    out->crimeGold = extra;
    out->crimeGroup = valueLo;
    return (char*)out;  // src: GUESS (low)
}

// sub_1405313c0  name: BGSJailEvent::CreateMembers  // src: FO4_PDB (BGSJailEvent::CreateMembers, vtref sim 0.61)
// Registers four named BSTArray slots (hGuard, pCrimeGroup, Location, Crime Gold) under a TLS tag, then calls sub_1405330a0 and stores its result.
// static
long long BGSJailEvent::CreateMembers(s64 ret /* src: GUESS (low) */, void* recordData__p, char* tagName /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1405313c0);
    Opaque_14052fe10_recordArg* recordData /* src: GUESS (low) */ = (Opaque_14052fe10_recordArg*)recordData__p;
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium) per-thread block
    TagScope tagScope((unsigned*)&tlsBlock->memContext);  // src: GUESS (medium) saves and restores the tag

    IAllocatorFunctor allocFunctor;  // src: GUESS (high) IAllocatorFunctor
    unsigned slot;  // src: GUESS (medium) array index returned by sub_140ce0a20

    // Each block below reserves one named slot in the array and initialises it with a name string.
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSJailEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSJailEvent_CreateMembers_int, 0x18);
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_1405313c0_DAT_1432042e0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray)[(unsigned)slot].eventMember, 0, str_hGuard, str_R1);

    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSJailEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSJailEvent_CreateMembers_int, 0x18);
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_1405313c0_DAT_1432042e0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray)[(unsigned)slot].eventMember, 1, str_pCrimeGroup, str_F1);

    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSJailEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSJailEvent_CreateMembers_int, 0x18);
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_1405313c0_DAT_1432042e0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray)[(unsigned)slot].eventMember, 2, str_Location, str_L1);

    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.p = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSJailEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSJailEvent_CreateMembers_int, 0x18);
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_1405313c0_DAT_1432042e0_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray)[(unsigned)slot].eventMember, 3, str_CrimeGold, str_V1);

    Opaque_1405313c0_storyMgr* storyMgr = (Opaque_1405313c0_storyMgr*)BGSStoryEventManager_func();  // full 64-bit pointer (mov rcx, rax) // src: GUESS (medium) BGSStoryEventManager
    BGSJailEvent_uiIndex = BGSStoryEventManager_RegisterEvent((BGSStoryEventManager*)storyMgr, recordData, tagName, &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray, flag);
    return ret;  // src: GUESS (low)
}
