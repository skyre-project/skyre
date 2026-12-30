// DialoguePackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialoguePackage.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/DialoguePackage.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/TESPackage.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include "types/Actor.h"
#include <windows.h>
#include "ref28_spin_guards.h"
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
#include "placeholder_slots.h"

namespace {
// Struct_1407b8f70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b8f70_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b8f70_unk20) == 0x10, "Struct_1407b8f70_unk20 layout");
}

namespace {
// Struct_1407b9340_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b9340_p {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407b9340_p) == 0x100, "Struct_1407b9340_p layout");
}
struct PlayerCharacter;

namespace {
// Struct_1407b8f70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b8f70_refObj {
    unsigned char _pad_0[0x20];
    Struct_1407b8f70_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b8f70_refObj) == 0x30, "Struct_1407b8f70_refObj layout");
}
extern "C" void DialoguePackage_dtor_b8f10(DialoguePackage*);  // 1407b8f10
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, void* out);  // 14018ff80
extern "C" char* PlayerCharacter_CheckForClosestConversation(char* self, char* a2, char* a3, DialoguePackage* newTarget);  // 1407429c0
extern "C" char vtbl_1418d5468[];
extern "C" PlayerCharacter* DAT_143230778;
namespace {

// NiPointer to a handle-refcounted form: refcount at +0x28 (low 10 bits), release via the +0x20 subobject slot 1.
struct RefPtr {
    char* p = nullptr;
    __forceinline ~RefPtr() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long long from_unused, void* from, void* to, int flags);  // 1415a97da
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" int DAT_14219e55c;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void Actor_StopMoving(void*, float);  // 1406a6050
namespace {
struct LookA : Ref28 {
    __forceinline LookA(char* h) : Ref28(0) { BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)h, &p); }
};
struct LookB : Ref28 {
    __forceinline LookB(unsigned* h) : Ref28(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &p); }
};
}
namespace {
// Struct_1407b91d0_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b91d0_objA {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407b91d0_objA) == 0x208, "Struct_1407b91d0_objA layout");
}
extern "C" char DAT_143275608[];
namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};

__forceinline void* vcall(char* o) {
    return (*(void* (**)(void*))(*(char**)o + 0x250))(o);
}
}

// sub_14049e850  name: DialoguePackage::~DialoguePackage  // src: COMMONLIB (vtable slot 0x0: ~DialoguePackage() override)
// sub_14049e850: calls sub_1407b8f10((DialoguePackage*)()); if (deleteFlags & 1) sub_1415a743c(a1, 0x100); returns a1.
DialoguePackage* DialoguePackage::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14049e850);
    DialoguePackage_dtor_b8f10(this);
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x100u);
    return this;
}

// sub_1407b8d70  name: DialoguePackage::DialoguePackage  // src: FO4_PDB (order: between 1407b8d60 and 1407b8f10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 355, here 395)
// sub_1407b8d70: DialoguePackage::DialoguePackage(const ObjectRefHandle& speaker, const ObjectRefHandle& target,
// bool flag) -- constructs the 0x100 package in place (caller sub_14068ed00 allocates it). Was a trap stub in the
// pure build: the skipped ctor left the heap block uninitialised, so TESPackage+0x38 (the location helper) held
// garbage and sub_140497dd0 -> sub_1404a37a0 faulted (csfix6 route crash).
DialoguePackage* DialoguePackage::Construct(unsigned* speaker /* src: GUESS (medium) */, unsigned* target /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(1407b8d70);
    this->TESPackage::Construct();
    (*(void**)this) = vtbl_1418d5468;  // DialoguePackage vftable replaces the TESPackage one
    *(unsigned long long*)&this->talkingActorHandle = 0;
    *(unsigned long long*)&this->actorHandle = 0;
    this->actorHandle = *speaker;
    this->targetActorHandle = *target;

    unsigned h = *speaker;  // src: GUESS (medium) speaker handle copy for the lookup
    RefPtr ref;  // src: GUESS (medium) speaker as TESObjectREFR
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &ref.p);
    if (ref.p)
        ((TESObjectREFR*)ref.p)->SetActionComplete(0);

    this->createdPack = flag;
    this->actorHeadTrack = 1;
    this->genericSecondLocHandle = 0;
    *(unsigned long long*)&this->eventWaitTimer = 0;
    this->sceneGenerated = 0;

    RefPtr tgt;  // src: GUESS (medium) target as Actor
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(target, &tgt.p);
    RefPtr spk;  // src: GUESS (medium) speaker as Actor
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(speaker, &spk.p);
    PlayerCharacter_CheckForClosestConversation((char*)g_pPlayer, spk.p, tgt.p, this);
    // destructors run spk, tgt, ref -- retail release order
    return this;
}

// sub_1407b8f70  name: DialoguePackage::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void DialoguePackage::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407b8f70);
    char* refOut[2];  // src: GUESS (low) out-slot pair for GetAndInvalidate
    unsigned actorHandle1;  // src: GUESS (medium) copy of unk0E8 (ActorHandle)
    unsigned actorHandle2;  // src: GUESS (medium) copy of unk0EC (ActorHandle)
    unsigned refHandle;  // src: GUESS (medium) copy of unk0E4 (ObjectRefHandle)
    Struct_1407b8f70_refObj* refObj;  // src: GUESS (medium) ref-counted object taken from refOut
    refOut[1] = (char*)(long long)-2;
    this->TESPackage::SaveGame(apSaveGameBuffer);
    actorHandle1 = this->actorHandle;
    apSaveGameBuffer->WriteObjectHandle(&actorHandle1, 0);
    actorHandle2 = this->targetActorHandle;
    apSaveGameBuffer->WriteObjectHandle(&actorHandle2, 0);
    refHandle = this->genericSecondLocHandle;
    refOut[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&refHandle, refOut);
    refObj = (Struct_1407b8f70_refObj*)refOut[0];
    apSaveGameBuffer->WriteTag3((unsigned long long)refObj);
    if (refObj) {
        // Drop our reference; destroy the object when the count reaches a multiple of 0x400.
        long newRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1;  // src: GUESS (low)
        if ((newRefCount & 0x3ff) == 0)
            ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
    }
    apSaveGameBuffer->SaveDataEndian((unsigned*)this + 0x3C, 1u);
    apSaveGameBuffer->SaveDataEndian((char*)this + 0xF1, 1u);
}

// sub_1407b9070  name: DialoguePackage::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Init routine: calls helpers on a2, resolves a form via RTTI cast into a1+0xE4, then two sub_140637e70 calls (tail).
void DialoguePackage::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407b9070);
    this->TESPackage::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadFormID_140442b40(&this->actorHandle);
    apLoadGameBuffer->LoadFormID_140442b40(&this->targetActorHandle);
    unsigned formId = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    int resolved;  // src: GUESS (low)
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        int handle;  // src: GUESS (medium)
        CreateRefHandle((unsigned*)&handle, ref);
        resolved = handle;
    } else {
        resolved = BSUntypedPointerHandle_16_10_hNull;
    }
    this->genericSecondLocHandle = resolved;
    apLoadGameBuffer->LoadDataEndian(&this->actorHeadTrack, 1u);
    return apLoadGameBuffer->LoadDataEndian(&this->createdPack, 1u);
}

// sub_1407b9160  name: DialoguePackage::IsPackageOwner  // src: COMMONLIB (vtable slot 0x3f: bool IsPackageOwner(Actor* a_actor) override)
// sub_1407b9160: look up object at this+0xE8, return whether it equals arg2, release the looked-up ref.
unsigned int DialoguePackage::IsPackageOwner_1407b9160(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407b9160);
    TESObjectREFR* lookedUp = 0;  // src: GUESS (medium) (object resolved from the actor handle at +0xE8)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actorHandle, &lookedUp);
    bool matches = ((char*)lookedUp == (char*)actor);  // src: GUESS (medium) (result of the pointer compare)
    if (lookedUp) {
        // release the reference taken by the handle lookup; the refcount is at +0x28 of the wrapper
        BSHandleRefObject* refObj = &static_cast<BSHandleRefObject&>(*lookedUp);  // src: GUESS (low) (pointer to the ref-counted wrapper)
        if (((_InterlockedExchangeAdd((volatile long*)&lookedUp->_refCount, -1) - 1) & 0x3FF) == 0)
            refObj->DeleteThis();
    }
    return (unsigned int)(bool)(matches);
}

// sub_1407b9340  name: DialoguePackage::SetSceneGenerated  // src: FO4_PDB (order: between 1407b91d0 and 1407b9550; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 229, here 230)
// sub_1407b9340 -- set the flag byte at +0xfc, resolve two handles (this+0xe8 -> A, this+0xec -> B) and, if A has
// a non-zero +0xf8 field, call B->vfn 0x6f8(this, 0, 1) and sub_1406a6050(B, 1.0f). Both refs released on exit.
void DialoguePackage::SetSceneGenerated(char flag /* src: GUESS (medium) */) {
    SKD_FN(1407b9340);
    this->sceneGenerated = flag;
    LookA handleA((char*)&this->actorHandle);  // src: GUESS (medium)
    uint32_t formHandle = this->targetActorHandle;  // src: GUESS (medium)
    LookB handleB(&formHandle);  // src: GUESS (low)
    Actor* targetPtr = (Actor*)handleB.p;  // src: GUESS (medium)
    if (handleA.p != 0 && targetPtr != 0 && ((Struct_1407b9340_p*)handleA.p)->currentProcess != 0) {
        targetPtr->PutCreatedPackage(this, 0, 1);
        Actor_StopMoving(targetPtr, 1.0f);
    }
}

// sub_1407b91d0  name: DialoguePackage::Update  // src: FO4_PDB (DialoguePackage::Update, Diaphora partial match (Local affinity, ratio 0.731), agrees with candidate rank 1)
// sub_1407b91d0: conditional float decrement on this+0xF4 gated by two handle checks; returns true when the gate fails.
bool DialoguePackage::Update() {
    SKD_FN(1407b91d0);
    DialoguePackage* self /* src: GUESS (medium) */ = (DialoguePackage*)this;
    bool failed = false;  // src: GUESS (high)
    Rel handleA_ref;  // src: GUESS (low)
    handleA_ref.p = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&self->actorHandle, &handleA_ref.p);  // src: GUESS (low)
    Rel handleB_ref;  // src: GUESS (low)
    handleB_ref.p = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&self->targetActorHandle, &handleB_ref.p);  // src: GUESS (low)
    Struct_1407b91d0_objA* objB = (Struct_1407b91d0_objA*)handleB_ref.p;  // src: GUESS (medium)
    Struct_1407b91d0_objA* objA = (Struct_1407b91d0_objA*)handleA_ref.p;  // src: GUESS (medium)
    if (objA && objB && ((objA->boolFlags >> 4) & 1) && ((objB->boolFlags >> 4) & 1) && ((*(float*)&self->eventWaitTimer) >= 0.0f || (vcall((char*)objA) != 0 && vcall((char*)objB) == vcall((char*)objA))) && (!vcall((char*)objA) || !vcall((char*)objB))) {
        // Gate passed: decrement the float at +0xF4 by the global constant.
        (*(float*)&self->eventWaitTimer) = (*(float*)&self->eventWaitTimer) - *(float*)appTimer_2;
    } else {
        failed = true;
    }
    // failed stays true when the gate was not met.
    return failed;  // src: GUESS (low)
}

// sub_1407b8f10  name: DialoguePackage::~DialoguePackage  // src: GUESS (confidence: medium) (resets vtable, clears two manager slots pointing to self, then tail-calls TESPackage::~TESPackage; l)
// sub_1407b8f10: DialoguePackage destructor
void** DialoguePackage::Destruct_1407b8f10() {
    SKD_FN(1407b8f10);
    *((void**)this) = vtbl_1418d5468;
    if ((void**)((char*)g_pPlayer)[0x6C0 / 8] ? false : false, (void**)g_pPlayer->closestConversation == (void**)this) {
        g_pPlayer->closestConversation = nullptr;
    }
    if ((void**)g_pPlayer->aiConversationRunning == (void**)this) {
        g_pPlayer->aiConversationRunning = nullptr;
    }
    ((void**)this)[0xE8 / 8] = nullptr;
    return this->Destruct();
}

// sub_1407b9430  name: DialoguePackage::GetActorStartedConversation  // src: FO4_PDB (DialoguePackage::GetActorStartedConversation; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
char* DialoguePackage::GetActorStartedConversation(char* b) {
    SKD_FN(1407b9430);
    char* a = (char*)this;
    unsigned int handle = *(unsigned int*)(a + 0xe8);
    *(unsigned int*)(b) = handle;
    return b;
}

// sub_1407b9450  name: DialoguePackage::GetTargetOfConversation  // src: FO4_PDB (DialoguePackage::GetTargetOfConversation; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
char* DialoguePackage::GetTargetOfConversation(char* b) {
    SKD_FN(1407b9450);
    char* a = (char*)this;
    unsigned int targetHandle = *(unsigned int*)(a + 0xec);
    *(unsigned int*)(b) = targetHandle;
    return b;
}
