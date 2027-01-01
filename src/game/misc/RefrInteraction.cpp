// RefrInteraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefrInteraction.h
#include "types/RefrInteraction.h"
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"
#include "types/MountInteraction.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include <xmmintrin.h>
#include <float.h>
#include "types/Actor.h"
#include "types/MiddleHighProcessData.h"
#include "types/TES.h"
#include "types/TESFileArray.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "types/ActorValueOwner.h"
#include "types/bhkNiCollisionObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESPackage.h"
#include "types/PlayerCharacter.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_140772620.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include <stddef.h>
#include "types/AIProcess.h"
#include "types/Struct_14077c280.h"
#include <math.h>
#include "types/IPostAnimationChannelUpdateFunctor.h"
#include "types/BSTEventSource.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSProjectile.h"
#include "types/TESAmmo.h"
#include "types/bhkCollisionFilter.h"
#include "types/CombatController.h"
#include "types/TESCombatStyle.h"
#include "types/CombatBlackboard.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

extern "C" char vtbl_14192d890[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14192d878[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct RefTmp {
    void* p;
    explicit RefTmp(void* h /* src: GUESS (low) */) : p(0) { ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(h, &p); }
    ~RefTmp() { RelRef(p); }
    operator void*() const { return p; }
};
}
namespace {
// Struct_14078d010_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078d010_refPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
}
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx /* src: GUESS (low) */);  // 1401573e0
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, long long* p /* src: GUESS (low) */);  // 1402e6710
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock /* src: GUESS (low) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (low) */);  // 140ce3510
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock pointer kept for release
    __forceinline LockGuard(unsigned* l /* src: GUESS (high) */) : p(l) { BSReadWriteLock_LockForRead(l); }  // BSReadWriteLock::LockForRead
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }  // BSReadWriteLock::UnlockForRead
};
}
struct Actor;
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
// Struct_14078d610_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078d610_p {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14078d610_p) == 0x78, "Struct_14078d610_p layout");
}
// Opaque_14078d610_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078d610_arg;
extern "C" unsigned DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void ExtraDataList_SetInteraction(void*, void*);  // 1401739a0

extern "C" unsigned* Actor_GetActorHandle(TESObjectREFR* actor, unsigned* handle) throw(...);  // 140687400
extern "C" void sub_14078c520(void* interaction);  // the destructor of the base class: its vtable
namespace {
struct InteractionBase {
    const void* vtbl;
    long refCount;
    __forceinline InteractionBase() : refCount(0) { vtbl = vtbl_14192d890; }
    ~InteractionBase() { sub_14078c520(this); }
};
struct InteractionHandle {
    unsigned value;
    __forceinline InteractionHandle() : value(0) {}
    __forceinline void operator=(const InteractionHandle& other) { value = other.value; }
};
struct InteractionConstructor : InteractionBase {
    InteractionHandle actor;
    InteractionHandle targetRefr;
    char synced;

    __forceinline InteractionConstructor(TESObjectREFR* first, TESObjectREFR* second) : synced(0) {
        unsigned handle[2];
        targetRefr = *(const InteractionHandle*)Actor_GetActorHandle(first, handle);
        actor = *(const InteractionHandle*)second->GetHandle(handle);
    }
};
}

// sub_14078c580  name: RefrInteraction::RefrInteraction  // src: FO4_PDB (RefrInteraction::RefrInteraction, vtref sim 0.82)
// sub_14078c580 -- RefrInteraction constructor(this, refA, refB): handle of A at +0x14, handle of B at +0x10
RefrInteraction* RefrInteraction::Construct(TESObjectREFR* arActor /* name src: FO4_PDB */, TESObjectREFR* arTargetRefr /* name src: FO4_PDB */) {
    SKD_FN(14078c580);
    ((InteractionConstructor*)this)->InteractionConstructor::InteractionConstructor(arActor, arTargetRefr);
    return this;
}

// sub_14078d9e0  name: RefrInteraction::~RefrInteraction  // src: COMMONLIB (vtable slot 0x0: ~RefrInteraction() override)
// SyncQueueObj scalar deleting dtor (sub_14078d9e0): set vtable, optionally free 0x20 bytes.
RefrInteraction* RefrInteraction::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14078d9e0);
    void** self /* src: GUESS (high) */ = (void**)this;
    // Install this class's vtable before the optional free.
    *self = SyncQueueObj_vftable;
    // Bit 0 requests deleting behaviour: free the 0x20-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return (RefrInteraction*)self;  // src: GUESS (low)
}

// sub_14078c670  name: RefrInteraction::IsInteractionTarget  // src: LE_MAP (?IsInteractionTarget@RefrInteraction@@QBE_NPBVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool RefrInteraction::IsInteractionTarget(TESObjectREFR* handle /* src: GUESS (medium) */) {
    SKD_FN(14078c670);
    MountInteraction* self = (MountInteraction*)this;
    return handle && (void*)RefTmp(((char*)&self->actor)) == handle;
}

// sub_14078d010  name: RefrInteraction::Desync  // src: FO4_PDB (?Desync@RefrInteraction@@SAXAEBVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 6.2)
// static
int RefrInteraction::Desync(Actor* self) {
    SKD_FN(14078d010);
    bool flagSet;  // src: GUESS (medium) result of flag check under lock
    {
        // lock at self+0x88 guards the flag at self+0x70
        LockGuard g((unsigned*)&self->extraList._lock);  // src: GUESS (medium) RAII scope guard
        flagSet = BaseExtraList_HasExtra((char*)&self->extraList, 0xA9);
    }
    char result = flagSet;
    if (flagSet) {
        long long ref = 0;  // src: GUESS (low) refcounted object out-param
        result = TESObjectREFR_GetInteraction(self, &ref);
        if (result)
            result = ((char (*)(void*, unsigned int, unsigned int))(*(const RefrInteraction_vtbl**)ref)->DesyncImpl)((void*)ref, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        if (ref) {
            // drop our reference; call slot 0 when the count hits zero
            volatile Struct_14078d010_refPtr* refPtr = (Struct_14078d010_refPtr*)ref;  // src: GUESS (low)
            long refCount = _InterlockedExchangeAdd((volatile long*)&refPtr->refCount, -1);  // src: GUESS (low)
            if (refCount == 1)
                result = (char)((PolymorphicObject*)refPtr)->DeletingDtor(1);
        }
    }
    return result;
}

// sub_14078d580  name: RefrInteraction::GetTargetHas3D  // src: FO4_PDB (order: between 14078c890 and 14078d9e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 116, here 130)
bool RefrInteraction::GetTargetHas3D() {
    SKD_FN(14078d580);
    MountInteraction* self = (MountInteraction*)this;
    RefHold hold;  // src: GUESS (medium) (releases the handle on every return path)
    hold.target = 0;
    char* held = 0;  // src: GUESS (medium) (out-param of the handle lookup)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&self->actor, &held);
    hold.target = held;
    TESObjectREFR* obj = (TESObjectREFR*)held;  // src: GUESS (medium) (same object, kept for the virtual test)
    bool result = obj && obj->Get3D2() != nullptr;  // src: GUESS (low) (virtual predicate result)
    return result;
}

// sub_14078d610  name: RefrInteraction::ClearHelper  // src: FO4_PDB (order: between 14078c890 and 14078d9e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 229, here 254)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14078d610 -- (self, arg): self->vfunc[9](self, arg, 1); resolve the owner object from self's id (+0x14,
// sub_1402676c0) and drop one NiPointer fetched from owner+0x70 (sub_1401739a0); drop the NiPointer returned by
// self->vfunc[6](self, &out); finally reset both id slots (+0x14, +0x10) to the global invalid id DAT_14219e55c and
// release the owner reference.
void RefrInteraction::ClearHelper(void* arg__p) {
    SKD_FN(14078d610);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    Opaque_14078d610_arg* arg /* src: GUESS (low) */ = (Opaque_14078d610_arg*)arg__p;
    ((void (*)(void*, void*, char))VT_(self, 0x48))(self, arg, 1);
    unsigned id = self->pad14;  // src: GUESS (medium) (handle id read from +0x14, passed to BSPointerHandle::get)
    RefP owner;  // src: GUESS (medium) (resolved from id via BSPointerHandle::get)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&id, &owner.p);
    if (owner.p) {
        NiP t;  // src: GUESS (low) (temporary NiPointer released after call)
        ExtraDataList_SetInteraction(((Struct_14078d610_p*)owner.p)->extraList, &t.p);
    }
    {
        NiP outPtr;  // src: GUESS (low) (NiPointer returned by vfunc[6])
        ((void (*)(void*, void*))VT_(self, 0x30))(self, &outPtr.p);
    }
    // reset both id slots to the invalid id
    self->pad14 = BSUntypedPointerHandle_16_10_hNull;
    self->size = BSUntypedPointerHandle_16_10_hNull;
}
