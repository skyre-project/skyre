// BGSPayFine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPayFine.h
#include "types/BGSPayFine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/BGSStoryEventManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* handleOut /* src: GUESS (medium) */, TESObjectREFR* refIn /* src: GUESS (medium) */);
extern "C" int DAT_14219e55c;
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
// Opaque_140531600_outResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140531600_outResult;
struct IAllocatorFunctor;
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_1432042c8;
extern "C" char DAT_1432042d8[];
extern "C" unsigned DAT_1432042d0;
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e6338[];
extern "C" char DAT_1418e6344[];
extern "C" char DAT_1418e6350[];
extern "C" char DAT_1418e6360[];
extern "C" char DAT_141b54568[];
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_1420b3ab8;
namespace {
// Saves the thread-local tag byte at +0x768 and restores it on scope exit.
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        char** t = (char**)__readgsqword(0x58);
        p = (unsigned*)(t[g_tls_index] + 0x768);
        old = *p;
        *p = 0x59;
    }
    ~TagScope() { *p = old; }
};
struct AllocF {
    void* vt;
    long long* ref;
};
}

// sub_140530b80  name: BGSPayFine::BGSPayFine  // src: FO4_PDB (order: between 140530990 and 140530c20; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 139, here 139)
// sub_140530b80: builds a 0x18-byte record from two optional refs (resolved via sub_14017e640 or a global default), a qword, and an int.
long long BGSPayFine::Construct_140530b80(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */, int slot /* src: GUESS (low) */) {
    SKD_FN(140530b80);
    BGSPayFine* record /* src: GUESS (medium) */ = this;
    unsigned resolvedId;  // src: GUESS (medium)
    int formIdA;  // src: GUESS (medium)
    int formIdB;  // src: GUESS (medium)
    record->criminalHandle = 0;
    record->guardHandle = 0;
    if (!refA || (refA->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&resolvedId, refA);
        formIdA = resolvedId;
    } else {
        formIdA = BSUntypedPointerHandle_16_10_hNull;
    }
    record->criminalHandle = formIdA;
    if (!refB || (refB->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&resolvedId, refB);
        formIdB = resolvedId;
    } else {
        formIdB = BSUntypedPointerHandle_16_10_hNull;
    }
    record->guardHandle = formIdB;
    record->crimeGoldPaid = slot;
    record->crimeGroup = payload;
    return (long long)record;  // src: GUESS (low)
}

// sub_140531600  name: BGSPayFine::CreateMembers  // src: LE_MAP (?CreateMembers@BGSPayFine@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Registers four "Crime Gold"-group slots via BSTArray lookups under a TLS tag scope, then calls sub_1405330a0.
// static
void* BGSPayFine::CreateMembers(void* outResult__p, void* eventData__p, void* eventName /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140531600);
    Opaque_140531600_outResult* outResult /* src: GUESS (low) */ = (Opaque_140531600_outResult*)outResult__p;
    Opaque_14052fe10_recordArg* eventData /* src: GUESS (low) */ = (Opaque_14052fe10_recordArg*)eventData__p;
    TagScope tag;
    AllocF f;
    unsigned slot;  // src: GUESS (medium) index from the array lookup, or 0xFFFFFFFF if absent

    // Each block looks up one slot in the array and, if found, registers a record at that index.
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSPayFine_CreateMembers_BSTArrayBase, &f, g_BGSPayFine_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray + 0x18LL * slot), 0, str_hCriminal, str_R1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSPayFine_CreateMembers_BSTArrayBase, &f, g_BGSPayFine_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray + 0x18LL * slot), 0, str_hGuard, str_R2);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSPayFine_CreateMembers_BSTArrayBase, &f, g_BGSPayFine_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray + 0x18LL * slot), 1, str_pCrimeGroup, str_F1);

    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.ref = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray;
    slot = BSTArrayBase_AddUninitialized(g_BGSPayFine_CreateMembers_BSTArrayBase, &f, g_BGSPayFine_CreateMembers_int, 0x18);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFF)
        BGSStoryEventMember_ctor((unsigned*)(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray + 0x18LL * slot), 3, str_CrimeGold, str_V1);

    BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) BGSStoryEventManager instance, passed to AppendRecord
    BGSPayFine_uiIndex = storyMgr->RegisterEvent((Opaque_1405330a0_str*)eventData, eventName, (Opaque_1405330a0_ptr*)&BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray, flag);
    return outResult;  // src: GUESS (low)
}
