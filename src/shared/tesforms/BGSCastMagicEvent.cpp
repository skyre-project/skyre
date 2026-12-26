// BGSCastMagicEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCastMagicEvent.h
#include "types/BGSCastMagicEvent.h"
#include "types/MagicItem.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_140530eb0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140530eb0_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140530eb0_self_2) == 0x8, "Struct_140530eb0_self_2 layout");
}
namespace {
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
struct BGSStoryEventManager;
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
// Opaque_140531190_storyEventMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140531190_storyEventMgr;
struct IAllocatorFunctor;
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int BGSStoryEventManager_RegisterEvent(BGSStoryEventManager* p1, void* p2, void* p3, void* p4, unsigned char p5);
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_143204380;
extern "C" unsigned DAT_1420b3ad4;
extern "C" char DAT_143204388[];
extern "C" char* DAT_143204378;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1418e63d0[];
extern "C" char DAT_1418e63e0[];
extern "C" char DAT_1418e63f0[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_141b54568[];
namespace {
// Pushes a tag value into this thread's TLS slot and restores the old one on scope exit.
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
// Allocator functor header: vtable plus pointer to the backing array pointer.
struct AllocFn {
    void** vt;
    char** pp;
};
}

// sub_140530eb0  name: BGSCastMagicEvent::BGSCastMagicEvent  // src: FO4_PDB (order: between 140530990 and 140530f60; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 141, here 141)
// sub_140530eb0 -- record ctor: two form-id slots (default id if the form is unmodified, else computed) + two pointers.
void* BGSCastMagicEvent::Construct_140530eb0(TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, BGSLocation* ptrAt8 /* src: GUESS (low) */, MagicItem* ptrAt16 /* src: GUESS (low) */) {
    SKD_FN(140530eb0);
    BGSCastMagicEvent* self = this;
    unsigned formIdTmp;  // src: GUESS (medium)
    unsigned formId;  // src: GUESS (medium)
    self->castingActorHandle = 0;
    // unmodified refs (low flag bits clear) use the default id; others go through CreateRefHandle
    if (refA != 0 && (refA->_refCount & 0x3ff) == 0)
        formId = BSUntypedPointerHandle_16_10_hNull;
    else {
        CreateRefHandle(&formIdTmp, refA);
        formId = formIdTmp;
    }
    *(unsigned*)self = formId;
    if (refB != 0 && (refB->_refCount & 0x3ff) == 0)
        formId = BSUntypedPointerHandle_16_10_hNull;
    else {
        CreateRefHandle(&formIdTmp, refB);
        formId = formIdTmp;
    }
    ((Struct_140530eb0_self_2*)self)->unk04 = formId;
    self->spell = ptrAt16;
    self->location = ptrAt8;
    return self;
}

// sub_140531190  name: BGSCastMagicEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSCastMagicEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Registers 4 named entries (CastingActor/SpellTarget/Location/SpellForm) under a TLS tag scope, then calls sub_1405330a0 and returns a1.
// static
long long BGSCastMagicEvent::CreateMembers(s64 a1 /* src: GUESS (low) */, void* a2__p, char* a3 /* src: GUESS (low) */, unsigned char a4 /* src: GUESS (low) */) {
    SKD_FN(140531190);
    Opaque_14052fe10_recordArg* a2 /* src: GUESS (low) */ = (Opaque_14052fe10_recordArg*)a2__p;
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope tag(slot, 0x59);

    AllocFn f;
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.pp = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray;
    unsigned idx1 /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(g_BGSCastMagicEvent_CreateMembers_BSTArrayBase, &f, g_BGSCastMagicEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx1 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray + 0x18ULL * idx1, 0, str_CastingActor, str_R1);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.pp = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray;
    unsigned idx2 /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(g_BGSCastMagicEvent_CreateMembers_BSTArrayBase, &f, g_BGSCastMagicEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx2 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray + 0x18ULL * idx2, 0, str_SpellTarget, str_R2);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.pp = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray;
    unsigned idx3 /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(g_BGSCastMagicEvent_CreateMembers_BSTArrayBase, &f, g_BGSCastMagicEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx3 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray + 0x18ULL * idx3, 2, str_Location, str_L1);

    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.pp = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray;
    unsigned idx4 /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(g_BGSCastMagicEvent_CreateMembers_BSTArrayBase, &f, g_BGSCastMagicEvent_CreateMembers_int, 0x18);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx4 != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray + 0x18ULL * idx4, 1, str_SpellForm, str_F1);

    // sub_14036dc90 is BGSStoryEventManager::func and returns the event manager; sub_1405330a0 is AppendRecord.
    Opaque_140531190_storyEventMgr* storyEventMgr /* src: GUESS (medium) */ = (Opaque_140531190_storyEventMgr*)BGSStoryEventManager_func();
    BGSCastMagicEvent_uiIndex = BGSStoryEventManager_RegisterEvent((BGSStoryEventManager*)storyEventMgr, a2, a3, &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray, a4);
    return a1;
}
