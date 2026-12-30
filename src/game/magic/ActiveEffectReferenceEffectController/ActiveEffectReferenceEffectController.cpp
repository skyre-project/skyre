// ActiveEffectReferenceEffectController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffectReferenceEffectController.h
#include "types/Character.h"
#include "types/ActiveEffectReferenceEffectController.h"
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/_enums.h"
#include <stdint.h>
#include <intrin.h>
#include "types/EffectSetting.h"
#include "types/MagicTarget.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/Actor.h"
#include "types/ShaderReferenceEffect.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405dc9e0_effectData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405dc9e0_effectData {
    unsigned char _pad_0[0x30];
    signed char flags;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dc9e0_effectData) == 0x31, "Struct_1405dc9e0_effectData layout");
}

// Opaque_1405dc6e0_effectObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405dc6e0_effectObj;
extern "C" void ReferenceEffectController_dtor_dc640(void** a);  // 1405dc640
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14219e55c;
extern "C" void CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" unsigned char EffectSetting_IsHitEffectArtScaleOverridden(char* a);  // 14014b7e0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" long long EffectSetting_GetHitEffectArt(EffectSetting* target, bool useFlag);  // 14014b740
extern "C" long long EffectSetting_GetEffectShader(EffectSetting* a, bool b);  // 14014b700
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" long long BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* a, void* b, int c);  // 14017ad80
extern "C" void* BSSimpleList_DeletingDtor(void* self, unsigned int flags);  // 1405bea30
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}

// sub_1405bebb0  name: ActiveEffectReferenceEffectController::~ActiveEffectReferenceEffectController  // src: COMMONLIB (vtable slot 0x0: ~ActiveEffectReferenceEffectController() override)
// Scalar deleting destructor: base dtor sub_1405dc640(this); if (flags & 1) free(this, 0x20); return this.
ActiveEffectReferenceEffectController* ActiveEffectReferenceEffectController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405bebb0);
    ReferenceEffectController_dtor_dc640((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1405dc660  name: ActiveEffectReferenceEffectController::SetTarget  // src: FO4_PDB (ActiveEffectReferenceEffectController::SetTarget, tufill sim 1.00)
// sub_1405dc660 -- store a default id (from global) or a freshly computed one into this+0x10.
void ActiveEffectReferenceEffectController::SetTarget(TESObjectREFR* apTarget /* name src: FO4_PDB */) {
    SKD_FN(1405dc660);
    // Valid ref with refCount low bits clear: reuse the global default handle.
    if (apTarget != 0 && (apTarget->_refCount & 0x3ff) == 0) {
        this->target = BSUntypedPointerHandle_16_10_hNull;
        return;
    }
    unsigned handle;  // src: GUESS (medium)
    CreateRefHandle(&handle, apTarget);
    this->target = handle;
}

namespace {
inline bool TestBit_5dc6e0(unsigned int bits, unsigned int bit) { return (bits >> bit) & 1; }
}

// sub_1405dc6e0  name: ActiveEffectReferenceEffectController::GetScale  // src: COMMONLIB (vtable slot 0x3: float GetScale() override)
// sub_1405dc6e0: returns 1.0f unless flag bit 0x1000 is set on *(a1+8) and the helper check fails; then returns float at +0x110 of sub_1405bb090(*(a1+8)).
// body: MUDCRAB (skyrim/magic/ActiveEffectReferenceEffectController_5dc6e0.cpp)
float ActiveEffectReferenceEffectController::GetScale() {
    SKD_FN(1405dc6e0);
    if (TestBit_5dc6e0(this->effect->flags, 12)) {
        if (!EffectSetting_IsHitEffectArtScaleOverridden(ActiveEffect_QEffectSetting((char*)this->effect)))
            return *(float*)(ActiveEffect_QEffectSetting((char*)this->effect) + 0x110);
    }
    return 1.0f;
}

// sub_1405dc780  name: ActiveEffectReferenceEffectController::GetUseSourcePosition  // src: COMMONLIB (vtable slot 0x6: bool GetUseSourcePosition() override)
bool ActiveEffectReferenceEffectController::GetUseSourcePosition() {
    SKD_FN(1405dc780);
    ActiveEffect* effect = this->effect;
    TESObjectREFR* visualTarget = effect->GetVisualsTarget();  // src: GUESS (medium)
    Character* actorTarget = 0;  // src: GUESS (medium)
    if (visualTarget && visualTarget->formType == FormType::kActorCharacter) actorTarget = (Character*)visualTarget;
    if (!this->effect->IsCaster(actorTarget)) return false;
    MagicItem* spell = this->effect->spell;
    if (((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)(spell) != 2) return false;
    return this->effect->sourceNode != 0;
}

// sub_1405dc810  name: ActiveEffectReferenceEffectController::GetEffectPersists  // src: COMMONLIB (vtable slot 0x8: bool GetEffectPersists() override)
// sub_1405dc810: returns bit 12 of the dword at +0x68 of the object returned by sub_1405bb090(a1->+8).
unsigned int ActiveEffectReferenceEffectController::GetEffectPersists_1405dc810() {
    SKD_FN(1405dc810);
    return (unsigned int)(bool)(((((EffectSetting*)(ActiveEffect_QEffectSetting((char*)this->effect)))->data.flags) >> 12) & 1);
}

// sub_1405dc830  name: ActiveEffectReferenceEffectController::GetGoryVisuals  // src: COMMONLIB (vtable slot 0x9: bool GetGoryVisuals() override)
// sub_1405dc830: returns bit 14 of the dword at +0x68 of sub_1405bb090(a1->+8).
unsigned int ActiveEffectReferenceEffectController::GetGoryVisuals_1405dc830() {
    SKD_FN(1405dc830);
    return (unsigned int)(bool)(((((EffectSetting*)(ActiveEffect_QEffectSetting((char*)this->effect)))->data.flags) >> 14) & 1);
}

// sub_1405dc8e0  name: ActiveEffectReferenceEffectController::GetTargetReference  // src: COMMONLIB (vtable slot 0xb: TESObjectREFR* GetTargetReference() override)
// Releases the ref-counted object obtained via sub_14017ed00 from a1+0x10 and returns the (now stale) pointer.
TESObjectREFR* ActiveEffectReferenceEffectController::GetTargetReference() {
    SKD_FN(1405dc8e0);
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium) ref-counted object resolved from the handle
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->target, (char**)&smartPtr);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (smartPtr) {
        BSHandleRefObject* holder = &static_cast<BSHandleRefObject&>(*smartPtr);  // src: GUESS (low) embedded sub-object with its own vtable
        if (((_InterlockedExchangeAdd((volatile long*)&smartPtr->_refCount, -1) - 1) & 0x3FF) == 0)
            holder->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
    return smartPtr;  // src: GUESS (low)
}

// sub_1405dc950  name: ActiveEffectReferenceEffectController::GetHitEffectArt  // src: COMMONLIB (vtable slot 0xc: BGSArtObject* GetHitEffectArt() override)
// Returns 0 if flag bit 2 of the inner object is set; else forwards to sub_14014b740 with bit 12.
BGSArtObject* ActiveEffectReferenceEffectController::GetHitEffectArt() {
    SKD_FN(1405dc950);
    ActiveEffect* effect = this->effect;
    uint32_t flags = effect->flags;
    if ((unsigned char)(flags >> 2) & 1) return nullptr;
    EffectSetting* inner = (EffectSetting*)ActiveEffect_QEffectSetting((char*)effect);  // src: GUESS (low) (opaque helper returns inner object)
    return (BGSArtObject*)(EffectSetting_GetHitEffectArt(inner, (unsigned char)(flags >> 12) & 1));
}

// sub_1405dc990  name: ActiveEffectReferenceEffectController::GetHitEffectShader  // src: COMMONLIB (vtable slot 0xd: TESEffectShader* GetHitEffectShader() override)
// sub_1405dc990: if flags@+0x7C bit1 set return 0, else tail-call sub_14014b700(sub_1405bb090(obj), bit12).
TESEffectShader* ActiveEffectReferenceEffectController::GetHitEffectShader() {
    SKD_FN(1405dc990);
    ActiveEffect* effect = this->effect;
    uint32_t flags = effect->flags;
    // bit 1 of flags suppresses the hit effect shader
    unsigned char suppressBit = flags >> 1;  // src: GUESS (medium)
    if (suppressBit & 1)
        return nullptr;
    EffectSetting* target = (EffectSetting*)ActiveEffect_QEffectSetting((char*)effect);  // src: GUESS (low)
    // bit 12 selects the second argument of the callee
    return (TESEffectShader*)(EffectSetting_GetEffectShader(target, (unsigned char)(flags >> 12) & 1));
}

// sub_1405dc9e0  name: ActiveEffectReferenceEffectController::EffectShouldFaceTarget  // src: COMMONLIB (vtable slot 0x17: bool EffectShouldFaceTarget() override)
bool ActiveEffectReferenceEffectController::EffectShouldFaceTarget() {
    SKD_FN(1405dc9e0);
    ActiveEffect* effectObj = this->effect;  // src: GUESS (medium)
    if (!effectObj) return false;
    if (!ActiveEffect_QEffectSetting((char*)effectObj)) return false;
    if (!*(char**)&((EffectSetting*)(ActiveEffect_QEffectSetting((char*)this->effect)))->data.hitVisuals) return false;
    Struct_1405dc9e0_effectData* effectData = (Struct_1405dc9e0_effectData*)*(char**)&((EffectSetting*)(ActiveEffect_QEffectSetting((char*)this->effect)))->data.hitVisuals;  // src: GUESS (low)
    // flag bit 0x30 of the sub-object decides whether the effect faces its target
    if (effectData->flags & 1) return true;
    return false;
}

// sub_1405dca40  name: ActiveEffectReferenceEffectController::GetFacingTarget  // src: COMMONLIB (vtable slot 0x18: TESObjectREFR* GetFacingTarget() override)
// Fetch handle-keyed object via sub_1402676c0 into out-param, release refcount, return it.
TESObjectREFR* ActiveEffectReferenceEffectController::GetFacingTarget() {
    SKD_FN(1405dca40);
    try {
        ActiveEffect* effect = this->effect;
        int handle;  // src: GUESS (medium) (object handle, from effect->caster or default global)
        if (effect)
            handle = effect->caster;
        else
            handle = (BSUntypedPointerHandle_16_10_hNull);
        TESObjectREFR* refr = 0;  // src: GUESS (medium) (refcounted object resolved from handle)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handle, (char**)&refr);  // src: GUESS (low)
        if (refr) {
            // drop the reference taken by the handle lookup; destroy when it hits zero
            if ((_InterlockedDecrement((volatile long*)&refr->_refCount) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*refr).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
        return refr;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1405dcaf0  name: ActiveEffectReferenceEffectController::GetAllowNo3D  // src: COMMONLIB (vtable slot 0x20: bool GetAllowNo3D() override)
// sub_1405dcaf0: returns true if a1->[+0x8]->[+0x50] object's vfunc +0x10 yields an object whose vfunc +0x380 returns non-null.
bool ActiveEffectReferenceEffectController::GetAllowNo3D() {
    SKD_FN(1405dcaf0);
    bool allowNo3D = false;  // src: GUESS (medium)
    ActiveEffect* effect = this->effect;
    if (effect) {
        MagicTarget* target = effect->target;
        if (target) {
            // vfunc +0x10 resolves the target's attached object; +0x380 gates the no-3D check
            TESObjectREFR* targetObj = target->GetTargetStatsObject();  // src: GUESS (low)
            if (targetObj) {
                if (targetObj->Get3D2())
                    return true;
            }
        }
    }
    return allowNo3D;  // src: GUESS (low)
}

// sub_1405dcb40  name: ActiveEffectReferenceEffectController::SaveGame  // src: COMMONLIB (vtable slot 0x21: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1405dcb40: copies dword at a1+0x10 to a stack temp and forwards (a2, &temp, 0) to sub_14017ad80.
void ActiveEffectReferenceEffectController::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1405dcb40);
    int targetHandle = this->target;  // src: GUESS (confidence: medium)
    return (void)(BGSSaveGameBuffer_WriteRefHandle(buf, &targetHandle, 0));
}

// sub_1405dc6b0  name: ActiveEffectReferenceEffectController::HandleEvent  // src: COMMONLIB (vtable slot 0x1)
void ActiveEffectReferenceEffectController::HandleEvent(void* b) {
    SKD_FN(1405dc6b0);
    this->effect->HandleEvent(b);
}

// sub_1405dc740  name: ActiveEffectReferenceEffectController::SwitchAttachedRoot  // src: COMMONLIB (vtable slot 0x4)
void ActiveEffectReferenceEffectController::SwitchAttachedRoot_1405dc740(void* b, void* c) {
    SKD_FN(1405dc740);
    this->effect->SwitchAttachedRoot((NiNode*)b, (NiNode*)c);
}

// sub_1405dc850  name: ActiveEffectReferenceEffectController::RemoveHitEffect  // src: COMMONLIB (vtable slot 0xa: void RemoveHitEffect(ReferenceEffect* a_refEffect) override)
// sub_1405dc850: removes val from the BSSimpleList at *(*(self + 8) + 0x60)
// body: MUDCRAB (skyrim/magic/ActiveEffectReferenceEffectController_5dc850.cpp)
void ActiveEffectReferenceEffectController::RemoveHitEffect_1405dc850(ShaderReferenceEffect* val /* src: GUESS (medium) */) {
    SKD_FN(1405dc850);
    ListNode* head = (ListNode*)this->effect->hitEffects;  // src: GUESS (medium)
    if (!head || !val)
        return;

    ListNode* headNext = head->next;
    if (!headNext && !head->item)
        return;

    ListNode* cur = head;  // src: GUESS (medium)
    ListNode* prev = head;  // src: GUESS (medium)
    while (cur && cur->item != (void*)val) {
        prev = cur;
        cur = cur->next;
    }
    if (!cur)
        return;

    // head is stored inline in the list, so removing it copies the next node into head
    if (cur == head) {
        if (headNext) {
            head->next = headNext->next;
            head->item = headNext->item;
            headNext->next = nullptr;
            BSSimpleList_DeletingDtor(headNext, 1);  // HitEffectNode deleting dtor
        } else {
            head->item = nullptr;
        }
        return;
    }
    prev->next = cur->next;
    cur->next = nullptr;
    BSSimpleList_DeletingDtor(cur, 1);  // HitEffectNode deleting dtor
}
