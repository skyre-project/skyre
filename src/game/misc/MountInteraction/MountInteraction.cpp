// MountInteraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MountInteraction.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Character.h"
#include "types/TESActionData.h"
#include "types/BSAnimationGraphManager.h"
#include "types/MountInteraction.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiAVObject.h"
#include "types/TESObjectWEAP.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "skd_ints.h"
#include "types/RefrInteraction.h"
#include "types/bhkUtilFunctions.h"
#include "global_names.h"  // global names

namespace {
// Struct_14073cd00_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073cd00_target_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073cd00_target_2) == 0x30, "Struct_14073cd00_target_2 layout");
}

namespace {
// Struct_14073d430_targetRefr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073d430_targetRefr_2 {
    unsigned char _pad_0[0x38];
    unsigned char animationGraphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d430_targetRefr_2) == 0x40, "Struct_14073d430_targetRefr_2 layout");
}

namespace {
// Struct_14073cb60_targetPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073cb60_targetPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073cb60_targetPtr) == 0x2C, "Struct_14073cb60_targetPtr layout");
}

namespace {
// Struct_14073cd00_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073cd00_refA {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073cd00_refA) == 0xC, "Struct_14073cd00_refA layout");
}

namespace {
// Struct_14073cd00_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073cd00_v12 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073cd00_v12) == 0xC, "Struct_14073cd00_v12 layout");
}

namespace {
// Struct_14073cf80_auxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073cf80_auxPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073cf80_auxPtr) == 0x2C, "Struct_14073cf80_auxPtr layout");
}

namespace {
// Struct_14073d090_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073d090_obj {
    char* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d090_obj) == 0x10, "Struct_14073d090_obj layout");
}

namespace {
// Struct_14073d300_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073d300_holder {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d300_holder) == 0x2C, "Struct_14073d300_holder layout");
}

namespace {
// Struct_14073cad0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073cad0_p {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14073cad0_p) == 0x208, "Struct_14073cad0_p layout");
}

namespace {
// Struct_14073cd00_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073cd00_target {
    unsigned char _pad_0[0x20];
    char* refBase;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    char* graphHolder;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0xB8];
    char* graph;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14073cd00_target) == 0x100, "Struct_14073cd00_target layout");
}

namespace {
// Struct_14073d090_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073d090_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14073d090_unk38) == 0x18, "Struct_14073d090_unk38 layout");
}

namespace {
// Struct_14073d300_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073d300_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14073d300_unk20) == 0x10, "Struct_14073d300_unk20 layout");
}

namespace {
// Struct_14073d430_targetRefr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073d430_targetRefr {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d430_targetRefr) == 0xCC, "Struct_14073d430_targetRefr layout");
}

namespace {
// Struct_14073d930_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073d930_actor {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d930_actor) == 0x48, "Struct_14073d930_actor layout");
}

namespace {
// Struct_14073cd00_mountNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073cd00_mountNode {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* graphHolder;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073cd00_mountNode) == 0x40, "Struct_14073cd00_mountNode layout");
}
struct PlayerCharacter;

// Opaque_14073cd00_graph2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073cd00_graph2;

// Opaque_14073cd00_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073cd00_holder;

// Opaque_14073cd00_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073cd00_item;

// Opaque_14073d930_animData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073d930_animData;

namespace {
// Struct_14073cd00_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073cd00_v13 {
    void* controller;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14073cd00_v13) == 0x8, "Struct_14073cd00_v13 layout");
}

namespace {
// Struct_14073d090_actorRefr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073d090_actorRefr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14073d090_unk38* animGraphHolder;      // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073d090_actorRefr) == 0x40, "Struct_14073d090_actorRefr layout");
}

namespace {
// Struct_14073d300_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073d300_obj {
    unsigned char _pad_0[0x20];
    Struct_14073d300_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0xA0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stateFlags;                 // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_14073d300_obj) == 0xD0, "Struct_14073d300_obj layout");
}

namespace {
// Struct_14073cd00_listSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073cd00_listSlot {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14073cd00_listSlot) == 0x18, "Struct_14073cd00_listSlot layout");
}
struct BSStringPool__Entry;
struct ProcessLists;
extern "C" void RefrInteraction_ctor_8c540(char* p);  // 14078c540
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1419244e0[];
extern "C" char DAT_1417e16e8[];
extern "C" char vtbl_1419244e0[];
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;  // src: GUESS (medium)
            if ((_InterlockedDecrement((volatile long*)(ref + 8)) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void Actor_SetMountDismount(char* self, char flag);  // 140686420
extern "C" bool RefrInteraction_EndInteraction(long long* self, int mode);  // 14078cce0
extern "C" void ProcessLists_AddToSyncQueue(ProcessLists* self, char** refSlot);  // 140788650
extern "C" void MountInteraction_BeginMountState(MountInteraction* self);  // 14073d930
extern "C" bool RefrInteraction_GetTargetHas3D(MountInteraction* self);  // 14078d580
extern "C" ProcessLists* DAT_14219e570;
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableBool(void* self, void* variableName, unsigned char value);  // 140553560
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(void* self, void* p2, unsigned int value);  // 140553580
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void Actor_SetLooking(long long self, float pitch, unsigned long long param_3, unsigned long long param_4);  // 140692eb0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char BSAnimationGraphManager_RemoveDependentManager(BSAnimationGraphManager* self, void* other, void* src);  // 140bc0fc0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(char* a, char* b, int c, int* d, unsigned e);  // 1407246a0
extern "C" void Actor_FixupPositionAfter3DLoad(char* a);  // 1406d25c0
extern "C" void sub_140701cf0(AIProcess* ctx, Actor* arg);
extern "C" void sub_140692ea0_unused(void);
extern "C" char DAT_14219e55c[];
extern "C" unsigned MountInteraction_SyncWithMount(MountInteraction* self, char** a, char** b);  // 14073d5e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void TESObjectREFRSync_Remove(void* p);  // 140304fd0
namespace {

__forceinline void release_ref(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}

__forceinline void release_obj(char* o) {
    if (((_InterlockedExchangeAdd((volatile long*)(o + 8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)o)->DeleteThis();
}

struct Guard20 {
    char* p;
    __forceinline ~Guard20() {
        if (p)
            release_obj(p + 0x20);
    }
};

}
extern "C" void ExtraDataList_SetInteraction(char* self, long long* p);  // 1401739a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int Actor_GetProcessLevel_af250(char* obj);  // 1406af250
extern "C" char Actor_IsHorse(Actor* self);  // 1406ab8e0
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            char* o = p + 0x20;
            long dec = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((dec & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" TESForm* TESObjectREFR_GetOwner(char* self);  // 140300440
extern "C" unsigned char TESObjectREFR_IsAnOwner(long long self, long long* candidate, char checkOwnership, unsigned char defaultResult);  // 140300cf0
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void Actor_StealAlarm(void* a, TESObjectREFR* b, TESObjectWEAP* c, unsigned int d, unsigned int e, void* f, unsigned char g);  // 140681de0
extern "C" void Actor_UpdateMountedState(void* self, char** targetRef);  // 14075ddc0
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefGuard_14073d930 {
    char* p;  // src: GUESS (medium) (refcounted object pointer, released on exit)
    __forceinline void Release() {
        if (p && (_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1 & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" void BSTSmartPointerArray_dtor_57160(long long* self);  // 140557160
extern "C" void SyncQueueObj_dtor_8c5f0(void** a);  // 14078c5f0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct RefHold {
    char* target;  // src: GUESS (medium) (object whose refcount is released on scope exit)
    ~RefHold() {
        // Drop the refcount at +0x28; when its low 10 bits reach zero, call the release slot of the holder at +0x20.
        if (target) {
            if (((_InterlockedExchangeAdd((volatile long*)(target + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(target + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
struct RefTmp {
    void* p;
    explicit RefTmp(void* h /* src: GUESS (low) */) : p(0) { ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(h, &p); }
    ~RefTmp() { RelRef(p); }
    operator void*() const { return p; }
};
}

// sub_14073c970  name: MountInteraction::MountInteraction  // src: FO4_PDB (??0MountInteraction@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 4.7 above the next one)
// MountInteraction ctor: base init, vptr, two member inits, BSTArray init with heap allocator functor.
MountInteraction* MountInteraction::Construct_14073c970() {
    SKD_FN(14073c970);
    try {
        RefrInteraction_ctor_8c540((char*)this);
        *(char**)this = MountInteraction_vftable;
        BSTArrayHeapAllocator_ctor(&this->copyOnMountChannelA);
        BSTArrayBase_ctor(&this->copyOnMountChannelA.size);
        void** allocFunctor[4];  // src: GUESS (medium) (array of pointers passed to the BSTArray init as its allocator functor)
        allocFunctor[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = (void**)&this->copyOnMountChannelA;
        BSTArrayBase_InitialReserve(&this->copyOnMountChannelA.size, allocFunctor, 2, 8);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14073ca00  name: MountInteraction::MountInteraction  // src: FO4_PDB (order: between 14073c8e0 and 14073cad0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 114, here 137)
// sub_14073ca00 -- MountInteraction ctor: base ctor sub_14078c580, set vtable, init the array header at +0x20
// (sub_140ce0cb0) and its allocator state at +0x30 (sub_140ce0970), then reserve 2 slots of 8 bytes through
// sub_140ce09f0 with a BSTArrayAllocatorFunctor over the array; returns self.
MountInteraction* MountInteraction::Construct_14073ca00(TESObjectREFR* baseArg1 /* src: GUESS (low) */, TESObjectREFR* baseArg2 /* src: GUESS (low) */) {
    SKD_FN(14073ca00);
    GUARD(this->Construct(baseArg1, baseArg2));
    *((void**)this) = vtbl_1419244e0;
    char* arr = (char*)this + 0x20;  // src: GUESS (medium)
    new (arr) BSTArr;
    ArrFunctor f(arr);  // src: GUESS (medium)
    GUARD(BSTArrayBase_InitialReserve(arr + 0x10, (void***)&f, 2, 8));
    return this;
}

// sub_14073cad0  name: MountInteraction::CanBeginInteractionImpl  // src: LE_MAP (?CanBeginInteractionImpl@MountInteraction@@MBE_NXZ, matched by vtable slot 0x10 of MountInteraction)
// sub_14073cad0: checks bit 1 of [obj+0x204] and virtual check +0x4c8 on resolved ref
unsigned int MountInteraction::IsMountTargetValid() {
    SKD_FN(14073cad0);
    RefGuard guard;  // src: GUESS (medium)
    bool res;  // src: GUESS (medium)
    if (this->GetTargetAsActor((void**)&guard.p)) {
        unsigned int flags = ((Struct_14073cad0_p*)guard.p)->boolFlags;  // src: GUESS (medium)
        if (((unsigned char)(flags >> 1) & 1) == 0) {
            res = false;
        } else if ((*(bool (**)(char*, void*))(*(char**)guard.p + 0x4C8))(guard.p, nullptr)) {
            res = false;
        } else {
            res = true;
        }
    } else {
        res = false;
    }
    return (unsigned int)(bool)(res);
}

// sub_14073cb60  name: MountInteraction::BeginInteractionImpl  // src: LE_MAP (?BeginInteractionImpl@MountInteraction@@MAE?AW4SYNC_STATUS@SyncQueueObj@@AAVTESActionData@@_N@Z, matched by vtable slot 0xe of MountInteraction)
unsigned int MountInteraction::BeginInteractionImpl(char* callbackObj /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14073cb60);
    unsigned int result = 2;  // src: GUESS (medium) -- return status 0/1/2
    Struct_14073cb60_targetPtr* targetPtr = 0;  // src: GUESS (medium) -- smart pointer from targetRefr handle
    MountInteraction* refrCopy = 0;  // src: GUESS (low) -- ref-counted copy of this
    long long holder[6];  // src: GUESS (low) -- scratch ref holder
    Actor* auxPtr = 0;  // src: GUESS (low) -- second smart pointer from ::RefrInteraction_GetTargetAsActor
    holder[1] = -2;  // sentinel in the holder's ref-count slot
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetRefr, (char**)&targetPtr);
    auxPtr = 0;
    if (targetPtr && this->GetTargetAsActor((void**)&auxPtr)) {
        if (((TESActionData*)callbackObj)->Process()) {  // src: GUESS (confidence: medium) (read off the code: vcall TESActionData)
            MountInteraction_BeginMountState(this);
            if (::RefrInteraction_GetTargetHas3D(this)) {
                result = 0;
            } else {
                refrCopy = this;
                if (this)
                    _InterlockedIncrement((volatile long*)&this->_refCount);  // manual AddRef before handing off
                ProcessLists_AddToSyncQueue(ProcessLists_pInstance, (char**)&refrCopy);
                if (refrCopy && _InterlockedExchangeAdd((volatile long*)&refrCopy->_refCount, -1) == 1)
                    ((PolymorphicObject*)refrCopy)->DeletingDtor(1);
                result = 1;
            }
            if (flag) {
                Actor_SetMountDismount((char*)targetPtr, 0);
                Actor_SetMountDismount((char*)auxPtr, 0);
            }
        } else {
            holder[0] = (long long)this;
            if (this)
                _InterlockedIncrement((volatile long*)&this->_refCount);  // manual AddRef before handing off
            RefrInteraction_EndInteraction(holder, 2);
            if (holder[0] && _InterlockedExchangeAdd((volatile long*)(holder[0] + 8), -1) == 1)
                ((PolymorphicObject*)holder[0])->DeletingDtor(1);
        }
    }
    if (auxPtr) {
        char* releasee = (char*)&static_cast<BSHandleRefObject&>(*auxPtr);  // src: GUESS (low) -- sub-object released via vtbl slot 1
        if (((_InterlockedExchangeAdd((volatile long*)&auxPtr->_refCount, -1) - 1) & 0x3FF) == 0)
            (*(void (**)(char*))(*(char**)releasee + 8))(releasee);
    }
    if (targetPtr) {
        char* releasee = (char*)&targetPtr->handleRefObject;  // src: GUESS (low) -- sub-object released via vtbl slot 1
        if (((_InterlockedExchangeAdd((volatile long*)&targetPtr->refCount, -1) - 1) & 0x3FF) == 0)
            (*(void (**)(char*))(*(char**)releasee + 8))(releasee);
    }
    return result;
}

// sub_14073cd00  name: MountInteraction::EndInteractionImpl  // src: LE_MAP (?EndInteractionImpl@MountInteraction@@MAE_NAAVTESActionData@@_N@Z, matched by vtable slot 0xf of MountInteraction)
// sub_14073cd00: mounted-weapon anim setup; releases refs; returns whether the post-step path ran.
unsigned int MountInteraction::EndInteractionImpl(char* callback /* src: GUESS (low) */, char keepAnims /* src: GUESS (low) */) {
    SKD_FN(14073cd00);
    unsigned char postStepRan = 0;  // src: GUESS (medium) (returned as result)
    Struct_14073cd00_mountNode* mountNode = 0;  // src: GUESS (low) (out of ::RefrInteraction_GetTargetAsActor)
    Struct_14073cd00_refA* refA = 0;  // src: GUESS (low) (released via InterlockedExchangeAdd)
    BSAnimationGraphManager* refB = 0;  // src: GUESS (low) (released via InterlockedExchangeAdd)
    char* varNameStr[1];  // src: GUESS (low)
    char* varNameInt[1];  // src: GUESS (low)
    char* targetPtr = 0;  // src: GUESS (medium) (GetSmartPointer out of this->targetRefr)
    Struct_14073cd00_target* target;  // src: GUESS (medium)
    Struct_14073cd00_listSlot* listSlot;  // src: GUESS (low)
    char* cursor;  // src: GUESS (low)
    unsigned count;  // src: GUESS (low)
    s64 remaining;  // src: GUESS (low)
    Opaque_14073cd00_item* item;  // src: GUESS (low)
    Opaque_14073cd00_holder* holder;  // src: GUESS (low)
    AIProcess* graph;  // src: GUESS (low)
    Opaque_14073cd00_graph2* graph2;  // src: GUESS (low)
    NiRefObject* base;  // src: GUESS (low)
    int zeroArg;  // src: GUESS (low)
    targetPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetRefr, &targetPtr);
    mountNode = 0;
    target = (Struct_14073cd00_target*)targetPtr;
    if (targetPtr && this->GetTargetAsActor((void**)&mountNode)) {
        refB = 0;
        refA = 0;
        if ((*(bool (**)(void*, char**))(mountNode->graphHolder + 0x10))(&mountNode->graphHolder, (char**)&refB)) {
            if ((*(bool (**)(void*, char**))(target->graphHolder + 0x10))(&target->graphHolder, (char**)&refA)) {
                listSlot = (Struct_14073cd00_listSlot*)&this->copyOnMountChannelA;
                BSAnimationGraphManager_RemoveDependentManager(refB, &refA, &this->copyOnMountChannelA);
                cursor = (char*)listSlot->entries;
                if (listSlot->entries) {
                    count = listSlot->count;
                    if (count) {
                        remaining = count;
                        do {
                            Struct_14073cd00_v12* heldObj = (Struct_14073cd00_v12*)*(char**)cursor;  // src: GUESS (confidence: low)
                            if (heldObj && _InterlockedExchangeAdd((volatile long*)&heldObj->refCount, -1) == 1)
                                ((PolymorphicObject*)heldObj)->DeletingDtor(1);
                            cursor += 8;
                            --remaining;
                        } while (remaining);
                        target = (Struct_14073cd00_target*)targetPtr;
                    }
                    listSlot->count = 0;
                }
            }
        }
        postStepRan = ((TESActionData*)callback)->Process();  // src: GUESS (confidence: medium) (read off the code: vcall TESActionData)
        {
            Struct_14073cd00_v13* movementController = (Struct_14073cd00_v13*)Actor_QMovementControllerNPC((char*)mountNode);  // src: GUESS (confidence: medium)
            (*(void (**)(char*))(*(char**)movementController->controller + 0x60))((char*)movementController->controller);
        }
        Actor_SetLooking((long long)target, Actor_GetAngleX((char*)mountNode), 0, 0);
        if (keepAnims || !postStepRan) {
            graph = (AIProcess*)target->graph;
            if (graph) {
                zeroArg = *(int*)BSUntypedPointerHandle_16_10_hNull;
                SitSleepIdleHandlerHelper_SetActorSitSleepState((char*)graph, (char*)target, 0, &zeroArg, 0xFFFFFFFF);
            }
            Actor_FixupPositionAfter3DLoad((char*)target);
        }
    sub_140EB0F90_dummy:;
        BSFixedString_ctor_b0f90(varNameStr, "bWantMountedWeaponAnims");
        IAnimationGraphManagerHolder_SetGraphVariableBool(&target->graphHolder, varNameStr, 0);
        BSFixedString_Release((clib::BSFixedString*)varNameStr);
        BSFixedString_ctor_b0f90(varNameInt, "iWantMountedWeaponAnims");
        IAnimationGraphManagerHolder_SetGraphVariableInt(&target->graphHolder, varNameInt, 0);
        BSFixedString_Release((clib::BSFixedString*)varNameInt);
        {
            AIProcess* graph2v = (AIProcess*)(target->graph);  // src: GUESS (low)
            if (graph2v)
                sub_140701cf0(graph2v, (Actor*)target);  // src: GUESS (low)
        }
        if (refA) {
            if (_InterlockedExchangeAdd((volatile long*)&refA->refCount, -1) == 1)
                ((PolymorphicObject*)refA)->DeletingDtor(1);
            target = (Struct_14073cd00_target*)targetPtr;
        }
        if (refB) {
            if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
                ((PolymorphicObject*)refB)->DeletingDtor(1);
            target = (Struct_14073cd00_target*)targetPtr;
        }
    }
    if (mountNode) {
        base = (NiRefObject*)&mountNode->refBase;
        if ((_InterlockedDecrement((volatile long*)&mountNode->refCount) & 0x3FF) == 0)
            base->DeleteThis();
        target = (Struct_14073cd00_target*)targetPtr;
    }
    if (target && (_InterlockedDecrement((volatile long*)((Struct_14073cd00_target_2*)target)->refCount) & 0x3FF) == 0)
        ((NiRefObject*)&target->refBase)->DeleteThis();
    return (unsigned int)(bool)(postStepRan != 0);
}

// sub_14073cf80  name: MountInteraction::SyncImpl  // src: LE_MAP (?SyncImpl@MountInteraction@@MAE?AW4SYNC_STATUS@SyncQueueObj@@XZ, matched by vtable slot 0x8 of MountInteraction)
// sub_14073cf80: acquire/release a ref-counted pair held at self+0x14 and self; dispatch to sub_14073d5e0 or sub_140788650 path.
unsigned MountInteraction::ProcessMountRequest() {
    SKD_FN(14073cf80);
    unsigned result = 2;  // src: GUESS (medium) returned status, 2 = default
    long neg = -1;  // src: GUESS (high) decrement operand for _InterlockedExchangeAdd
    TESObjectREFR* targetPtr = 0;  // src: GUESS (low) smart pointer fetched from targetRefr handle
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetRefr, (char**)&targetPtr);
    Struct_14073cf80_auxPtr* auxPtr = 0;  // src: GUESS (low) second ref-counted object from ::RefrInteraction_GetTargetAsActor
    if (targetPtr && this->GetTargetAsActor((void**)&auxPtr)) {
        if (::RefrInteraction_GetTargetHas3D(this)) {
            result = MountInteraction_SyncWithMount(this, (char**)&targetPtr, (char**)&auxPtr);
        } else {
            MountInteraction* selfRef = this;  // src: GUESS (medium) this reference passed to sub_140788650
            if (this)
                _InterlockedIncrement((volatile long*)&this->_refCount);
            ProcessLists_AddToSyncQueue(ProcessLists_pInstance, (char**)&selfRef);
            result = 1;
            if (selfRef && _InterlockedExchangeAdd((volatile long*)&selfRef->_refCount, neg) == 1) {
                MountInteraction* refHeld = selfRef;  // src: GUESS (medium) object to release
                ((void (*)(void*, int))(*(const MountInteraction_vtbl**)refHeld)->__vecDelDtor)(refHeld, 1);
            }
        }
    }
    if (auxPtr) {
        char* obj = (char*)&auxPtr->handleRefObject;  // src: GUESS (medium) embedded object at +0x20
        long prev = _InterlockedExchangeAdd((volatile long*)&auxPtr->refCount, neg);  // src: GUESS (medium) refcount before decrement
        if (((prev - 1) & 0x3ff) == 0)
            (*(void (**)(void*))(*(char**)obj + 8))(obj);
    }
    if (targetPtr) {
        char* obj = (char*)&static_cast<BSHandleRefObject&>(*targetPtr);  // src: GUESS (medium) embedded object at +0x20
        long prev = _InterlockedExchangeAdd((volatile long*)&targetPtr->_refCount, neg);  // src: GUESS (medium) refcount before decrement
        if (((prev - 1) & 0x3ff) == 0)
            (*(void (**)(void*))(*(char**)obj + 8))(obj);
    }
    return result;
}

// sub_14073d090  name: MountInteraction::DesyncImpl  // src: LE_MAP (?DesyncImpl@MountInteraction@@MAE_N_N0@Z, matched by vtable slot 0x9 of MountInteraction)
// sub_14073d090: refresh a1 cached handle/array state, release temp refs, return whether first handle was present.
unsigned int MountInteraction::DesyncImpl(bool skipRefresh /* src: GUESS (medium) */, bool clearSynced /* src: GUESS (medium) */) {
    SKD_FN(14073d090);
    bool hadFirst = false;  // src: GUESS (medium) -- return value: first handle was present
    Guard20 targetGuard;  // src: GUESS (medium) -- holds the target handle's object
    targetGuard.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetRefr, &targetGuard.p);
    if (targetGuard.p) {
        TESObjectREFRSync_Remove(targetGuard.p);
        if (clearSynced)
            this->synced = false;
        hadFirst = true;
    }
    if (!skipRefresh) {
        Struct_14073d090_actorRefr* actorRefr = 0;  // src: GUESS (medium) -- object resolved from this->actor
        BSPointerHandleManagerInterface_GetSmartPointer(&this->actor, (char**)&actorRefr);
        char* actorNode = 0;  // src: GUESS (low) -- sub-object at +0x38 of actorRefr
        char* targetNode = 0;  // src: GUESS (low) -- sub-object at +0x38 of the target
        Struct_14073d090_actorRefr* targetObj = (Struct_14073d090_actorRefr*)targetGuard.p;  // src: GUESS (medium)
        if (targetObj) {
            if (actorRefr) {
                if ((*(bool (**)(void*, char**))(actorRefr->animGraphHolder)->unk10)(&actorRefr->animGraphHolder, &actorNode)) {
                    if ((*(bool (**)(void*, char**))(targetObj->animGraphHolder)->unk10)(&targetObj->animGraphHolder, &targetNode)) {
                        char* outBuf = (char*)&this->copyOnMountChannelA;  // src: GUESS (low) -- passed as third arg
                        BSAnimationGraphManager_RemoveDependentManager((BSAnimationGraphManager*)actorNode, &targetNode, outBuf);
                        char** handles = (char**)(*(void**)&this->copyOnMountChannelA);  // src: GUESS (low) -- array at +0x20
                        if (handles) {
                            uint32_t count = this->copyOnMountChannelA.size;  // src: GUESS (low) -- element count at +0x30
                            if (count) {
                                size_t remaining = count;  // src: GUESS (low)
                                do {
                                    Struct_14073d090_obj* obj = (Struct_14073d090_obj*)*handles;  // src: GUESS (low)
                                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                                    ++handles;
                                    --remaining;
                                } while (remaining);
                            }
                            this->copyOnMountChannelA.size = 0;
                        }
                    }
                }
            }
        }
        release_ref(targetNode);
        release_ref(actorNode);
        if (actorRefr)
            release_obj((char*)&actorRefr->handleRefObject);
    }
    return (unsigned int)(bool)(hadFirst);
}

// sub_14073d270  name: MountInteraction::AssignInteractionImpl  // src: LE_MAP (?AssignInteractionImpl@MountInteraction@@MBEXABV?$BSTSmartPointer@VRefrInteraction@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x6 of MountInteraction)
int MountInteraction::AssignInteractionImpl(void** ctx /* src: GUESS (low) */) {
    SKD_FN(14073d270);
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium)
    // resolve the actor handle (this->actor) to an object pointer
    char ret = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->actor, (char**)&smartPtr);  // src: GUESS (low)
    TESObjectREFR* /* src: FO4_PDB */ obj = smartPtr;  // src: GUESS (medium)
    if (obj) {
        ExtraDataList_SetInteraction((char*)&obj->extraList, (long long*)ctx);
        ret = obj->AddChange(0x80000000u);
    }
    if (obj) {
        // release the reference; destroy the sub-object when the low count bits reach zero
        long prevCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
        long newCount = prevCount - 1;  // src: GUESS (medium)
        ret = newCount;
        if ((newCount & 0x3ff) == 0)
            ret = ((char (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis)(&static_cast<BSHandleRefObject&>(*obj));
    }
    return ret;  // src: GUESS (low)
}

// sub_14073d300  name: MountInteraction::QueuedSync  // src: LE_MAP (?QueuedSync@MountInteraction@@MAE?AW4SYNC_STATUS@SyncQueueObj@@XZ, matched by vtable slot 0x1 of MountInteraction)
// Resolves a handle to an object, checks its state, and releases the temporary refs it took; returns a status code.
unsigned MountInteraction::Process() {
    SKD_FN(14073d300);
    unsigned result = 2;  // src: GUESS (medium) status code returned to caller
    unsigned targetHandle = this->targetRefr;  // src: GUESS (high) handle read from targetRefr
    Struct_14073d300_obj* target = 0;  // src: GUESS (medium) object resolved from the handle
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, (char**)&target);
    Struct_14073d300_holder* holder = 0;  // src: GUESS (medium) second ref-counted object filled by ::RefrInteraction_GetTargetAsActor
    Struct_14073d300_obj* obj = target;  // src: GUESS (medium) working copy of target
    if (target && (int)Actor_GetProcessLevel_af250((char*)target) <= 1 && this->GetTargetAsActor((void**)&holder)) {
        if ((((obj->stateFlags) & 0x3C000) - 0xC000) & 0xFFFEFFFF) {
            MountInteraction* selfRef = this;  // src: GUESS (medium) temporary ref to this
            _InterlockedIncrement((volatile long*)&this->_refCount);
            RefrInteraction_EndInteraction((long long*)&selfRef, 2);
            char** tmpRef = (char**)selfRef;  // src: GUESS (medium) ref taken by sub_14078cce0
            // release the temporary ref; destroy the object when the count drops to zero
            if (selfRef && _InterlockedExchangeAdd((volatile long*)&selfRef->_refCount, -1) == 1)
                ((PolymorphicObject*)tmpRef)->DeletingDtor(1);
            obj = target;
        } else {
            result = MountInteraction_SyncWithMount(this, (char**)&target, (char**)&holder);
        }
    }
    if (holder) {
        NiRefObject* holderInner = (NiRefObject*)&holder->handleRefObject;  // src: GUESS (medium) embedded object of holder
        // release holder's embedded ref; destroy on last release
        if (((_InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) - 1) & 0x3FF) == 0)
            holderInner->DeleteThis();
        obj = target;
    }
    // release the final ref on obj; destroy on last release
    if (obj && ((_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
    return result;
}

// sub_14073d430  name: MountInteraction::FinishLoadGameImpl  // src: LE_MAP (?FinishLoadGameImpl@MountInteraction@@MAEXXZ, matched by vtable slot 0xc of MountInteraction)
// sub_14073d430: refresh mounted-weapon anim flags on the actor's anim graph (ref-guarded, returns char)
char MountInteraction::UpdateMountedWeaponAnimVars() {
    SKD_FN(14073d430);
    Struct_14073d430_targetRefr* targetRefr = 0;  // src: GUESS (medium) resolved from this->targetRefr handle
    Actor* rider = 0;  // src: GUESS (low) actor returned by ::RefrInteraction_GetTargetAsActor
    unsigned collisionLayer = 0;  // src: GUESS (low) low half-word read from collision info
    unsigned collisionOut = 0;  // src: GUESS (low) out-param for sub_140690be0
    char* boolVarName = 0;  // src: GUESS (medium) BSFixedString for bWantMountedWeaponAnims
    char* intVarName = 0;  // src: GUESS (medium) BSFixedString for iWantMountedWeaponAnims
    MountInteraction* refHandleTmp = 0;  // src: GUESS (low) temp ref for sub_1401739a0
    char result;  // src: GUESS (low) return value
    RefRel targetGuard;  // src: GUESS (medium) releases ref on scope exit
    targetGuard.p = 0;
    result = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetRefr, (char**)&targetRefr);
    targetGuard.p = (char*)targetRefr;
    if (targetRefr) {
        rider = 0;
        if (this->GetTargetAsActor((void**)&rider)) {
            collisionLayer = *(unsigned short*)((char*)rider->GetCollisionFilter(&collisionOut) + 2);
            refHandleTmp = this;
            if (this)
                _InterlockedIncrement((volatile long*)&this->_refCount);
            ExtraDataList_SetInteraction((char*)&rider->extraList, (long long*)&refHandleTmp);
            if (refHandleTmp) {
                char* obj = (char*)refHandleTmp;  // src: GUESS (medium) ref released below
                if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
        NiAVObject* weaponNode = ((TESObjectREFR*)targetRefr)->Get3D1(0);  // src: GUESS (medium) node from vfunc 0x378
        if (weaponNode && collisionLayer)
            bhkUtilFunctions::SetLayerAndGroup(weaponNode, 0x21, collisionLayer);
        if ((targetRefr->stateFlags & 0x2c000) != 0) {
            BSFixedString_ctor_b0f90(&boolVarName, "bWantMountedWeaponAnims");
            IAnimationGraphManagerHolder_SetGraphVariableBool(((Struct_14073d430_targetRefr_2*)targetRefr)->animationGraphHolder, &boolVarName, 1);
            BSFixedString_Release((clib::BSFixedString*)&boolVarName);
            if (rider) {
                BSFixedString_ctor_b0f90(&intVarName, "iWantMountedWeaponAnims");
                char hasMount = Actor_IsHorse(rider);  // src: GUESS (low) mount check result
                IAnimationGraphManagerHolder_SetGraphVariableInt(((Struct_14073d430_targetRefr_2*)targetRefr)->animationGraphHolder, &intVarName, 2 - (unsigned)(hasMount != 0));
                BSFixedString_Release((clib::BSFixedString*)&intVarName);
            }
        }
        result = (char)(size_t)rider;
        if (rider) {
            char* obj = (char*)&static_cast<BSHandleRefObject&>(*rider);  // src: GUESS (low)
            long newRefCount = _InterlockedExchangeAdd((volatile long*)&rider->_refCount, -1) - 1;  // src: GUESS (medium) refcount after decrement
            result = newRefCount;
            if ((newRefCount & 0x3ff) == 0)
                result = ((char (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    }
    return result;
}

// sub_14073d930  name: MountInteraction::BeginMountState  // src: LE_MAP (?BeginMountState@MountInteraction@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14073d930: mounted-weapon anim setup on a actor/refcounted object; releases two refs on exit.
char MountInteraction::BeginMountState() {
    SKD_FN(14073d930);
    char* heldRef = 0;  // src: GUESS (medium) (released at exit)
    char* actor = 0;  // src: GUESS (medium) (out of ::RefrInteraction_GetTargetAsActor)
    char* smartPtr = 0;  // src: GUESS (medium) (out of GetSmartPointer)
    char* boolSettingName = 0;  // src: GUESS (medium) (BSFixedString for bWantMountedWeaponAnims)
    char* intSettingName = 0;  // src: GUESS (medium) (BSFixedString for iWantMountedWeaponAnims)
    char ret = 0;  // src: GUESS (medium) (result of ::RefrInteraction_GetTargetAsActor, returned as-is)
    char* refr;  // src: GUESS (medium) (dereferenced smart pointer target)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetRefr, &smartPtr);
    actor = 0;
    refr = smartPtr;
    if (smartPtr) {
        ret = this->GetTargetAsActor((void**)&actor);
        if (ret) {
            BSFixedString_ctor_b0f90(&boolSettingName, "bWantMountedWeaponAnims");
            IAnimationGraphManagerHolder_SetGraphVariableBool(refr + 0x38, &boolSettingName, 1);
            BSFixedString_Release((clib::BSFixedString*)&boolSettingName);  // retail 0x14073d9bd: rcx = &boolSettingName
            BSFixedString_ctor_b0f90(&intSettingName, "iWantMountedWeaponAnims");
            unsigned char mountedFlag = Actor_IsHorse((Actor*)actor);  // src: GUESS (low) (nonzero selects value 1)
            IAnimationGraphManagerHolder_SetGraphVariableInt(refr + 0x38, &intSettingName, 2 - (unsigned int)(mountedFlag != 0));
            BSFixedString_Release((clib::BSFixedString*)&intSettingName);  // retail 0x14073da07: rcx = &intSettingName
            Opaque_14073d930_animData* animData = (Opaque_14073d930_animData*)((Character*)refr)->currentProcess;  // src: GUESS (low) (anim data at +0xF8) [retyped member Character: GUESS (confidence: medium), read off the code]
            if (animData)
                sub_140701cf0((AIProcess*)animData, (Actor*)refr);
            if (!Actor_DoesFly(actor)) {
                if (!TESObjectREFR_IsAnOwner((long long)actor, (long long*)refr, 1, 0)) {
                    TESObjectREFR* actorBase = (TESObjectREFR*)actor;  // src: GUESS (low)
                    TESObjectWEAP* baseForm = (TESObjectWEAP*)((Struct_14073d930_actor*)actor)->baseForm;  // src: GUESS (low) (base form at +0x40)
                    TESForm* owner = TESObjectREFR_GetOwner(actor);  // src: GUESS (low)
                    Actor_StealAlarm(refr, actorBase, baseForm, 1, 0, owner, 0);  // src: GUESS (low)
                }
            }
            if (refr == TESObjectREFR_pPlayerRefr) {
                Actor_UpdateMountedState(g_pPlayer, &actor);
            } else {
                char* manager = *(char**)Actor_QMovementControllerNPC(refr);  // src: GUESS (low) (anim graph manager)
                (*(void (**)(char*))(*(char**)manager + 0x60))(manager);
            }
            Actor* actorCopy = (Actor*)actor;  // src: GUESS (low) (copy held across the final calls)
            actorCopy->SetLooking(Actor_GetAngleX(refr), 0, 0);
        }
        heldRef = actor;
    }
    if (heldRef) {
        RefGuard_14073d930 g = {heldRef};  // src: GUESS (medium) (scope guard for the held actor ref)
        g.Release();
        refr = smartPtr;
    }
    if (refr) {
        RefGuard_14073d930 refrGuard = {refr};  // src: GUESS (medium) (scope guard for the smart pointer target)
        refrGuard.Release();
    }
    return ret;
}

// sub_14073de00  name: MountInteraction::`scalar deleting destructor'  // src: LE_MAP (??_GMountInteraction@@UAEPAXI@Z, matched by vtable slot 0x0 of MountInteraction)
MountInteraction* MountInteraction::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14073de00);
    BSTSmartPointerArray_dtor_57160((long long*)(&this->copyOnMountChannelA));
    SyncQueueObj_dtor_8c5f0((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}
