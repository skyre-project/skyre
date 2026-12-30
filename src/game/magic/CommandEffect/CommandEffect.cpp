// CommandEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CommandEffect.h
#include "types/MagicTarget.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/CommandEffect.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405c4bb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c4bb0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405c4bb0_unk20) == 0x10, "Struct_1405c4bb0_unk20 layout");
}

namespace {
// Struct_1405c4bb0_commandedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c4bb0_commandedRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c4bb0_commandedRef) == 0x30, "Struct_1405c4bb0_commandedRef layout");
}

// Opaque_1405c4d80_casterRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c4d80_casterRef;

namespace {
// Struct_1405c4bb0_casterPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c4bb0_casterPtr {
    unsigned char _pad_0[0x20];
    Struct_1405c4bb0_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c4bb0_casterPtr) == 0x30, "Struct_1405c4bb0_casterPtr layout");
}

extern "C" char DAT_1418f68d0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void ActiveEffect_ClearTargetImpl();  // 1405bcc10
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
namespace {
// NiPointer to a handle-ref object: BSHandleRefObject at +0x20 (vtable), count in the low 10 bits of +0x28.
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }
};
}
struct Obj;
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" unsigned int ActiveEffect_OnAdd(ActiveEffect* self, long long magicTarget);  // 1405baf80
extern "C" unsigned int DAT_14219e55c;
extern "C" void Actor_UpdateCommandedActor(char* a1 /* src: GUESS (low) */, Actor* a2 /* src: GUESS (low) */, ActiveEffect* a3 /* src: GUESS (low) */);  // 1406d8890
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = p + 0x20;  // src: GUESS (medium)
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1);  // src: GUESS (medium)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420db9f8[];
namespace {
// Drops one reference; on the last release, calls the object's vtable slot 1.
__forceinline char release_ref(char* base) {
    volatile long* rc = (volatile long*)(base + 0x28);
    long old = _InterlockedExchangeAdd(rc, -1);
    if (((old - 1) & 0x3ff) == 0) {
        char* obj = base + 0x20;
        return ((char (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return 0;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_1405c4720  name: CommandEffect::CommandEffect  // src: EXE (RTTI CommandEffect; constructor stores vtbl_1418f68d0)
// CommandEffect::CommandEffect(args...) -- calls base ctor, sets vtable, clears +0x90, returns this
CommandEffect* CommandEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c4720);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);
    (*(void**)this) = CommandEffect_vftable;
    this->commandedActor = 0;  // clear the commanded actor handle (+0x90)
    return this;
}

// sub_1405c4760  name: CommandEffect::~CommandEffect  // src: GUESS (confidence: high) (sets vtable, runs base dtor, tail-calls ActiveEffect::~ActiveEffect; called by ReanimateEffect dtor)
// ~ExternalContextBase: set vftable, base dtor, tail-call sub_1405bccd0
void CommandEffect::Destruct() {
    SKD_FN(1405c4760);
    *((void**)this) = CommandEffect_vftable;
    try {
        this->ClearTarget();
    } catch (...) { throw; }
    return this->Destruct_1405bccd0();
}

// sub_1405c47a0  name: CommandEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: void ClearTargetImpl() override; shared by CommandEffect and ReanimateEffect)
// Resolves the commanded actor (handle +0x90) and the caster (handle +0x34); tells the caster's sub-object at +0xa0
// (vtable slot 5) that this effect is gone; when the commanded actor is someone else, hands it and form 0x294 to
// sub_140204ba0 on the singleton DAT_14219e5b8; then the base ClearTargetImpl (empty). Both references are released.
void CommandEffect::ClearTargetImpl() {
    SKD_FN(1405c47a0);
    RefPtr commanded;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->commandedActor, &commanded.p);
    unsigned casterHandle = this->caster;  // src: GUESS (medium)
    RefPtr caster;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &caster.p);
    if (caster.p) {
        MagicTarget* casterSub = (MagicTarget*)(caster.p + 0xa0);  // src: GUESS (medium)
        casterSub->InvalidateCommandedActorEffect(this);
    }
    if (commanded.p && commanded.p != caster.p) {
        BGSDynamicPersistenceManager* mgr = BGSDynamicPersistenceManager_pInstance;  // src: GUESS (medium)
        TESForm* form = TESForm_GetFormByNumericID(0x294);  // src: GUESS (medium)
        mgr->DemoteReference((long long*)commanded.p, form, 0);
    }
    ActiveEffect_ClearTargetImpl();
}

// sub_1405c48a0  name: CommandEffect::OnAdd  // src: COMMONLIB (vtable slot 0x1: void OnAdd(MagicTarget* a_target) override)
// sub_1405c48a0: resolve a flag word for object a2 (via sub_1405d26e0), store it at a1+0x90, tail-call sub_1405baf80.
unsigned int CommandEffect::OnAdd_1405c48a0(MagicTarget* apOriginalTarget /* name src: FO4_PDB */) {
    SKD_FN(1405c48a0);
    Actor* commandRef = MagicTarget_GetTargetAsActor((Obj*)apOriginalTarget);  // src: GUESS (medium)  // sub_1405d26e0 = MagicTarget::AsActor
    unsigned int commandedHandle;  // src: GUESS (medium)
    if (!commandRef || (commandRef->_refCount & 0x3ff) != 0) {
        unsigned int resolvedHandle;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&resolvedHandle, commandRef);
        commandedHandle = resolvedHandle;
    } else {
        commandedHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->commandedActor = commandedHandle;
    return ActiveEffect_OnAdd(this, (long long)apOriginalTarget);
}

// sub_1405c4900  name: CommandEffect::GetVisualsTarget  // src: COMMONLIB (vtable slot 0x3: TESObjectREFR* GetVisualsTarget() override)
// sub_1405c4900: fetch handle object from this+0x90, drop one ref (vtbl+8 release when low 10 bits hit 0), return it
TESObjectREFR* CommandEffect::GetVisualsTarget() {
    SKD_FN(1405c4900);
    TESObjectREFR* object = 0;  // src: GUESS (medium)
    try {
        // commandedActor is a handle; BSPointerHandle::get writes the target object into `object`
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->commandedActor, (char**)&object);  // src: GUESS (low)
        if (object) {
            BSHandleRefObject* embedded = &static_cast<BSHandleRefObject&>(*object);  // src: GUESS (low)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1);  // src: GUESS (medium)
            // release the embedded object when the low 10 bits of the count reach zero
            if (((prevCount - 1) & 0x3ff) == 0)
                embedded->DeleteThis();
            return object;  // src: GUESS (low)
        }
        return object;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1405c4970  name: CommandEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// sub_1405c4970: resolve actor/target handles and update or clear combat state
void CommandEffect::Update() {
    SKD_FN(1405c4970);
    // Resolve the commanded actor handle (+0x90) and the caster handle (+0x34).
    RefGuard commandedGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->commandedActor, &commandedGuard.p);

    unsigned casterHandle = this->caster;  // src: GUESS (medium)
    RefGuard casterGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &casterGuard.p);

    Actor* commandedObj = (Actor*)(commandedGuard.p);  // src: GUESS (medium)
    Actor* casterObj = (Actor*)(casterGuard.p);  // src: GUESS (medium)
    if (commandedObj) {
        if (casterObj) {
            bool stateFlag = commandedObj->IsDead(false);  // src: GUESS (low)
            // Keep the command active unless the flagged state says otherwise.
            if (!stateFlag && (commandedObj->actorState1.lifeState & 0x1E00000u) != 0x200000u) {
                if (((char*)commandedObj) != (char*)casterObj) {
                    Actor_UpdateCommandedActor((char*)commandedObj, casterObj, this);
                }
                return;
            }
        }
        this->Dispel(0);
    } else if (!casterObj) {
        this->Dispel(0);
    }
}

// sub_1405c4a70  name: CommandEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void CommandEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c4a70);
    uint32_t handle = this->commandedActor;  // src: GUESS (high)
    TESObjectREFR* smartObj = 0;  // src: GUESS (medium)
    TESObjectREFR* obj;  // src: GUESS (medium)
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&smartObj);
        obj = smartObj;
        apSaveGameBuffer->WriteTag3((unsigned long long)smartObj);
        if (obj) {
            long old = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((((unsigned)(old - 1)) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*obj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
    } catch (...) {
        throw;
    }
    this->ActiveEffect::SaveGame(apSaveGameBuffer);
}

// sub_1405c4b10  name: CommandEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c4b10: resolve form from a2 (Actor check), store dword at a1+0x90, tail-call sub_1405bbc00((ActiveEffect*)a1, a2).
void CommandEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c4b10);
    unsigned formKey = 0;  // src: GUESS (medium) read from buffer
    unsigned refHandle;  // src: GUESS (low) handle out of sub_14017e4b0
    unsigned actorHandle;  // src: GUESS (low) handle stored on this
    apLoadGameBuffer->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) form from key
    // RTDynamicCast to TESObjectREFR; a null or busy-refcount result falls back to the global handle.
    Actor* refr = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) dynamic cast result
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&refHandle, refr);
        actorHandle = refHandle;
    } else {
        actorHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->commandedActor = actorHandle;
    this->ActiveEffect::LoadGame(apLoadGameBuffer);
}

// sub_1405c4bb0  name: CommandEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
unsigned long long CommandEffect::FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (vtable slot 0xa: BGSLoadFormBuffer* a_buf) */) {
    SKD_FN(1405c4bb0);
    // commandedActor handle (offset 0x90) resolved to a smart pointer
    long long commandedPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->commandedActor, (char**)&commandedPtr);
    int casterHandle = this->caster;  // src: GUESS (high)
    long long casterPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&casterHandle, (char**)&casterPtr);
    Struct_1405c4bb0_casterPtr* casterRef = (Struct_1405c4bb0_casterPtr*)casterPtr;  // src: GUESS (medium)
    Struct_1405c4bb0_commandedRef* commandedRef = (Struct_1405c4bb0_commandedRef*)commandedPtr;  // src: GUESS (medium)
    if (commandedPtr && casterPtr && commandedPtr != casterPtr)
        ((Actor*)commandedPtr)->InitCommandedActor((Actor*)casterPtr, this);
    long long loadResult = this->ActiveEffect::FinishLoadGame(buf);  // src: GUESS (medium)
    if (casterRef) {
        int newRefCount = _InterlockedExchangeAdd((volatile long*)((long long)casterRef + 0x28), -1) - 1;  // src: GUESS (medium)
        loadResult = (unsigned int)newRefCount;
        if ((newRefCount & 0x3FF) == 0)
            ((NiRefObject*)&casterRef->handleRefObject)->DeleteThis();
        commandedRef = (Struct_1405c4bb0_commandedRef*)commandedPtr;
    }
    if (commandedRef) {
        if ((_InterlockedExchangeAdd((volatile long*)&commandedRef->refCount, -1) - 1) & 0x3FF) {
        } else {
            ((NiRefObject*)&commandedRef->handleRefObject)->DeleteThis();
        }
    }
    return loadResult;  // src: GUESS (low)
}

// sub_1405c4c90  name: CommandEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405c4c90: look up two handles, optionally link them via sub_1406d87a0/sub_1402049c0, then release both refs.
char CommandEffect::Start_1405c4c90() {
    SKD_FN(1405c4c90);
    char* commandedRef = 0;  // src: GUESS (medium) out of GetSmartPointer(commandedActor)
    char* casterRef = 0;  // src: GUESS (medium) out of BSPointerHandle::get(caster)
    unsigned casterHandle;  // src: GUESS (high) copy of this->caster for the lookup
    char result = 0;  // src: GUESS (high) returned value
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->commandedActor, &commandedRef);
        casterHandle = this->caster;
        casterRef = 0;
        result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &casterRef);
        Struct_1405c4bb0_casterPtr* casterSaved = (Struct_1405c4bb0_casterPtr*)casterRef;  // src: GUESS (low) kept for the final release
        TESObjectREFR* commandedSaved = (TESObjectREFR*)commandedRef;  // src: GUESS (low) kept for the final release
        if (commandedRef && casterRef && commandedRef != casterRef) {
            ((Actor*)commandedRef)->InitCommandedActor((Actor*)casterRef, this);
            BGSDynamicPersistenceManager* promoteMgr = BGSDynamicPersistenceManager_pInstance;  // src: GUESS (medium) manager passed to PromoteReference
            TESForm* promoteForm = TESForm_GetFormByNumericID(0x294u);  // src: GUESS (low) form looked up by id 0x294
            result = promoteMgr->PromoteReference(commandedSaved, promoteForm);
        }
        if (casterSaved) {
            // drop our ref; release the object when the low 10 bits of the count reach zero
            long refCountAfter = _InterlockedDecrement((volatile long*)&casterSaved->refCount);  // src: GUESS (medium) refcount after release
            result = refCountAfter;
            if ((refCountAfter & 0x3FF) == 0)
                ((NiRefObject*)&casterSaved->handleRefObject)->DeleteThis();
            commandedSaved = (TESObjectREFR*)commandedRef;
        }
        if (commandedSaved && (_InterlockedDecrement((volatile long*)&commandedSaved->_refCount) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*commandedSaved).DeleteThis();
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1405c4d80  name: CommandEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
char CommandEffect::Finish_1405c4d80() {
    SKD_FN(1405c4d80);
    unsigned casterHandle;  // src: GUESS (medium)
    Actor* commandedRef = 0;  // src: GUESS (medium) [retyped commandedRef -> Actor: GUESS (confidence: medium), read off the code]
    char* casterRef = 0;  // src: GUESS (medium)
    char status;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->commandedActor, (char**)&commandedRef);
    casterHandle = this->caster;
    casterRef = 0;
    status = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &casterRef);  // src: GUESS (low)
    Opaque_1405c4d80_casterRef* casterRefToRelease = (Opaque_1405c4d80_casterRef*)casterRef;  // src: GUESS (low)
    Actor* commandedRefToRelease = commandedRef;  // src: GUESS (low)
    if (commandedRef && (char*)commandedRef != casterRef)
        status = commandedRef->CleanupCommandedActor(this);  // src: GUESS (low)
    if (casterRefToRelease) {
        status = release_ref((char*)casterRefToRelease);
        commandedRefToRelease = commandedRef;
    }
    if (commandedRefToRelease)
        status = release_ref((char*)commandedRefToRelease);
    return status;  // src: GUESS (low)
}

extern "C" void ActiveEffect_ClearTarget(void* effect) throw(...);  // 1405bcbc0: ActiveEffect::ClearTarget
extern "C" void ActiveEffect_dtor_bccd0(void* effect) throw(...);  // 1405bccd0: ActiveEffect's destructor
namespace {
// the ActiveEffect part of a CommandEffect as the destructor sees it; src: SHAPE
struct ActiveEffectPart {
    void* vtbl;
    ~ActiveEffectPart() { ActiveEffect_dtor_bccd0(this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
struct CommandEffectPart : ActiveEffectPart {
    ~CommandEffectPart() {
        vtbl = CommandEffect_vftable;
        ActiveEffect_ClearTarget(this);
    }
};
}

// sub_1405c4e40  name: CommandEffect::~CommandEffect  // src: COMMONLIB (vtable slot 0x13: ~CommandEffect() override)
// sub_1405c4e40: CommandEffect scalar deleting destructor (vtable store, base/member dtors, sized free if flags&1)
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
CommandEffect* CommandEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405c4e40);
    ((CommandEffectPart*)this)->~CommandEffectPart();
    if ((deleteFlags & 1) != 0)
        CommandEffectPart::operator delete(this, 0x98);
    return this;
}
