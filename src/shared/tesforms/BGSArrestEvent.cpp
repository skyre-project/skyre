// BGSArrestEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSArrestEvent.h
#include "types/BGSArrestEvent.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
struct BGSStoryEventManager;
// sub_140530f60: sets TLS tag 0x59 over four BSTArray guard registrations, stores sub_1405330a0 result to DAT_1420b3ad0, returns a1.
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
struct IAllocatorFunctor;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

// Restores the previous TLS tag when the function returns.
struct TagScope {
    unsigned* p;
    unsigned old;
    ~TagScope() { *p = old; }
};

struct FunctorTmp {
    void* vt;
    void* arr;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_143204370[];
extern "C" long long DAT_143204360;
extern "C" unsigned DAT_143204368;
extern "C" unsigned DAT_1420b3ad0;
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e63c0[];
extern "C" char DAT_1418e63b0[];
extern "C" char str_1418455a0[];
extern "C" char DAT_14181cae8[];
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int BGSStoryEventManager_RegisterEvent(BGSStoryEventManager* self, void* str, void* p3, void* ptr, unsigned char flagIn);
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);

// sub_140530e10  name: BGSArrestEvent::BGSArrestEvent  // src: FO4_PDB (order: between 140530d70 and 140530eb0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 139, here 139)
// sub_140530e10 -- build a pair of 32-bit ids from two objects (cached global id if the +0x28 flag bits are clear, else helper-computed), plus a qword and a dword.
long long* BGSArrestEvent::Construct_140530e10(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, long long qword /* src: GUESS (low) */, unsigned dword /* src: GUESS (low) */) {
    SKD_FN(140530e10);
    BGSArrestEvent* outIds /* src: GUESS (medium) */ = this;
    *(long long*)outIds = 0;
    unsigned id;  // src: GUESS (medium)
    if (refA && (refA->_refCount & 0x3ff) == 0)
        id = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(&id, refA);
    outIds->arrestingGuardHandle = id;
    if (refB && (refB->_refCount & 0x3ff) == 0)
        id = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(&id, refB);
    outIds->criminalHandle = id;
    outIds->crimeType = dword;
    ((long long*)outIds)[1] = qword;
    return (long long*)outIds;  // src: GUESS (low)
}

// sub_140530f60  name: BGSArrestEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSArrestEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
long long BGSArrestEvent::CreateMembers(s64 result /* src: GUESS (low) */, void* ctx__p, char* name /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(140530f60);
    Opaque_14052fe10_recordArg* ctx /* src: GUESS (low) */ = (Opaque_14052fe10_recordArg*)ctx__p;
    TagScope tagScope;  // src: GUESS (medium)
    tagScope.p = &core1_tlsAllocTag;
    tagScope.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x59;

    FunctorTmp allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.arr = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray;
    unsigned idx1 = BSTArrayBase_AddUninitialized(g_BGSArrestEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSArrestEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx1 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray + 0x18LL * idx1), 0, str_ArestingGuard, str_R1);

    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.arr = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray;
    unsigned idx2 = BSTArrayBase_AddUninitialized(g_BGSArrestEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSArrestEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx2 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray + 0x18LL * idx2), 0, str_Criminal, str_R2);

    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.arr = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray;
    unsigned idx3 = BSTArrayBase_AddUninitialized(g_BGSArrestEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSArrestEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx3 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray + 0x18LL * idx3), 2, str_Location, str_L1);

    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.arr = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray;
    unsigned idx4 = BSTArrayBase_AddUninitialized(g_BGSArrestEvent_CreateMembers_BSTArrayBase, &allocFunctor, g_BGSArrestEvent_CreateMembers_int, 0x18);  // src: GUESS (low)
    allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx4 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray + 0x18LL * idx4), 3, str_iCrimeType, str_V1);

    BGSArrestEvent_uiIndex = BGSStoryEventManager_RegisterEvent((BGSStoryEventManager*)BGSStoryEventManager_func(), ctx, name, &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray, flags);
    return result;
}
