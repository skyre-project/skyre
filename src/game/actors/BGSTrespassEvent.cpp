// BGSTrespassEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTrespassEvent.h
#include "types/BGSTrespassEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "types/BGSStoryEventManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
struct Opaque_140531ca0_trespasserData;
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_143204328;
extern "C" unsigned DAT_143204330;
extern "C" char DAT_143204338[];
extern "C" unsigned DAT_1420b3ac8;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1418455ac[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e5fdc[];
extern "C" char DAT_1418e6380[];
extern "C" char DAT_14181cae8[];
struct IAllocatorFunctor;
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
// 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    long long* ref;
};

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

// sub_140530cd0  name: BGSTrespassEvent::BGSTrespassEvent  // src: FO4_PDB (order: between 140530990 and 140530f60; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 140, here 140)
// sub_140530cd0 -- init record: two ids derived from forms, ptr at +8, byte at +0x10
unsigned long long* BGSTrespassEvent::Construct_140530cd0(TESObjectREFR* ref1 /* src: GUESS (medium) */, TESObjectREFR* ref2 /* src: GUESS (medium) */, BGSLocation* value /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(140530cd0);
    BGSTrespassEvent* self = this;  // src: GUESS (confidence: low) (read off the code: value -> BGSLocation)
    uint32_t id;  // src: GUESS (medium)
    *(unsigned long long*)self = 0;
    // refcount low 10 bits clear: use the cached global id instead of a lookup
    if (ref1 && !(ref1->_refCount & 0x3ff))
        id = BSUntypedPointerHandle_16_10_hNull;
    else {
        uint32_t handle;
        CreateRefHandle(&handle, ref1);
        id = handle;
    }  // src: GUESS (medium) handle from CreateRefHandle
    self->victimHandle = id;
    if (ref2 && !(ref2->_refCount & 0x3ff))
        id = BSUntypedPointerHandle_16_10_hNull;
    else {
        uint32_t handle;
        CreateRefHandle(&handle, ref2);
        id = handle;
    }  // src: GUESS (medium) handle from CreateRefHandle
    self->trespasserHandle = id;
    self->isCrime = flags;
    ((unsigned long long*)self)[1] = (unsigned long long)value;
    return (unsigned long long*)self;
}

// sub_140531ca0  name: BGSTrespassEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSTrespassEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140531ca0: TLS-tagged registration of Victim/Trespasser/Location/Crime entries, stores result to DAT_1420b3ac8.
// static
__int64 BGSTrespassEvent::CreateMembers(s64 returnValue /* src: GUESS (low) */, void* victimData__p, void* trespasserData__p, char flag /* src: GUESS (low) */) {
    SKD_FN(140531ca0);
    Opaque_14052fe10_recordArg* victimData /* src: GUESS (low) */ = (Opaque_14052fe10_recordArg*)victimData__p;
    Opaque_140531ca0_trespasserData* trespasserData /* src: GUESS (low) */ = (Opaque_140531ca0_trespasserData*)trespasserData__p;
    // TLS slot tag; restored on scope exit
    TagScope tag((unsigned*)(*(char**)(__readgsqword(0x58) + 8ull * g_tls_index) + 0x768), 0x59);
    AllocFunctor f;
    unsigned slot;  // src: GUESS (medium)

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSTrespassEvent_CreateMembers_BSTArrayBase, &f, g_BGSTrespassEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray + 0x18ull * slot), 0, str_Victim, str_R1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSTrespassEvent_CreateMembers_BSTArrayBase, &f, g_BGSTrespassEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray + 0x18ull * slot), 0, str_Trespasser, str_R2);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSTrespassEvent_CreateMembers_BSTArrayBase, &f, g_BGSTrespassEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray + 0x18ull * slot), 2, str_Location, str_L1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSTrespassEvent_CreateMembers_BSTArrayBase, &f, g_BGSTrespassEvent_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray + 0x18ull * slot), 3, str_Crime, str_V1);

    {
        // story event manager supplies the first argument for registration
        BGSStoryEventManager* storyEventSource = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
        BGSTrespassEvent_uiIndex = storyEventSource->RegisterEvent((Opaque_1405330a0_str*)victimData, trespasserData, (Opaque_1405330a0_ptr*)&BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray, flag);
    }
    return returnValue;  // src: GUESS (low)
}
