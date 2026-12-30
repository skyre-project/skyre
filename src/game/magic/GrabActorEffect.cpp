// GrabActorEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GrabActorEffect.h
#include "types/Effect.h"
#include "types/PlayerCharacter.h"
#include "types/GrabActorEffect.h"
#include "types/Actor.h"
#include <stdint.h>
#include <intrin.h>
#include "types/AIProcess.h"
#include "types/ActiveEffect.h"
#include "types/ValueModifierEffect.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/NiRefObject.h"
#include "types/MagicCaster.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/DetectLifeEffect.h"

namespace {
// Struct_1405c6f60_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c6f60_refObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c6f60_refObj) == 0x2C, "Struct_1405c6f60_refObj layout");
}

namespace {
// Struct_1405c6f60_root3D: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c6f60_root3D {
    unsigned char _pad_0[0xA0];
    float posX;                        // A0  src: GUESS (low)
    float posY;                        // A4  src: GUESS (low)
    float posZ;                        // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c6f60_root3D) == 0xAC, "Struct_1405c6f60_root3D layout");
}

// Opaque_1405c6f60_chainObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c6f60_chainObj;

// Opaque_1405c6f60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c6f60_ctx;

// Opaque_1405c7100_smartPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c7100_smartPtr;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
namespace {
struct RefGuard {
    char* refPtr;  // src: GUESS (medium) (refcounted object returned by handle lookup)
    __forceinline RefGuard() : refPtr(nullptr) {}
    __forceinline ~RefGuard() {
        if (refPtr) {
            volatile long* rc = (volatile long*)(refPtr + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = refPtr + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" void sub_1402676c0_decl_unused();
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, long long ref);  // 14017e4b0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" Actor* MagicTarget_GetTargetAsActor(void* p);  // 1405d26e0
extern "C" void* MagicCaster_FindTargetNearCaster(MagicCaster* a, float b);  // 1405ce000
extern "C" void sub_1405c7680(char* out, char* self, void* r8, int r9);
extern "C" unsigned int UpdateGrabbedShaderHighlight(void* object, void* traversal);  // 1405c7510
extern "C" char EffectSetting_IsTrue_Conditions(char* a, char* b, char* c);  // 14014b890
extern "C" unsigned DAT_14219e55c;
extern "C" float DAT_141b5bfd8;
extern "C" float DAT_1420ab3f0;
extern "C" float DAT_1420ab408;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
struct RefGuard_1405c7100 {
    char* p;
    __forceinline RefGuard_1405c7100() : p(nullptr) {}
    __forceinline ~RefGuard_1405c7100() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
struct Obj;
extern "C" float DAT_1420ab438;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void ValueModifierEffect_Finish(ValueModifierEffect* self);  // 1405e7570
extern "C" int Actor_GetActorAggression(char* self);  // 14069d160
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
namespace {

struct RefGuard_1405c7250 {
    char* p;
    __forceinline RefGuard_1405c7250() : p(nullptr) {}
    __forceinline ~RefGuard_1405c7250() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct NodeCtx {
    unsigned long long n0;
    unsigned long long n1;
    char flag;
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_1405c6ea0  name: GrabActorEffect::ModifyActorValue  // src: COMMONLIB (vtable slot 0x20: void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) override)
// Applies effect value to target and secondary reference handle
void GrabActorEffect::ModifyActorValue(Actor* actor /* src: COMMONLIB (ModifyActorValue a_actor) */, float value /* src: COMMONLIB (ModifyActorValue a_value) */, int avArg /* src: GUESS (medium) */) {
    SKD_FN(1405c6ea0);
    if (!actor) {
        return;
    }

    this->ValueModifierEffect::ModifyActorValue(actor, value, -1);

    RefGuard targetGuard;  // src: GUESS (medium) (scoped lifetime for handle result)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->grabbedActor, &targetGuard.refPtr);

    Actor* grabbedActor = (Actor*)targetGuard.refPtr;  // src: GUESS (high) (handle read from this+0xA0 = grabbedActor)
    if (grabbedActor) {
        float effectValue = (value >= 0.0f) ? kFloat_1_copy10 : kFloat_Neg1;  // src: GUESS (medium) (sign-selected constant)
        this->ValueModifierEffect::ModifyActorValue(grabbedActor, effectValue, 0xA1);
    }
}

// sub_1405c6f60  name: GrabActorEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
long long GrabActorEffect::Start_1405c6f60() {
    SKD_FN(1405c6f60);
    unsigned casterHandle = this->caster;  // src: GUESS (medium)
    char* ownerObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &ownerObj);
    Struct_1405c6f60_refObj* refObj = (Struct_1405c6f60_refObj*)ownerObj;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low)
    if (refObj && (*(void* (**)(void*, unsigned))(*(char**)refObj + 0x2e0))(refObj, this->castingSource) != 0 && 0) {
    }
    MagicCaster* resolvedObj = (MagicCaster*)(*(void* (**)(void*, unsigned))(*(char**)refObj + 0x2e0))(refObj, this->castingSource);  // src: GUESS (low)
    void* handleNode;  // src: GUESS (low)
    Actor* actor;  // src: GUESS (medium)
    Opaque_1405c6f60_chainObj* chainObj;  // src: GUESS (low)
    Struct_1405c6f60_root3D* root3D;  // src: GUESS (low)
    unsigned grabHandle;  // src: GUESS (medium)
    Opaque_1405c6f60_ctx* ctx;  // src: GUESS (low)
    float f[3];  // src: GUESS (low)
    unsigned handleOut;  // src: GUESS (low)
    if (refObj && resolvedObj && (handleNode = MagicCaster_FindTargetNearCaster(resolvedObj, kFloat_750)) != 0 && (actor = MagicTarget_GetTargetAsActor(handleNode)) != 0 && (chainObj = (Opaque_1405c6f60_chainObj*)ActiveEffect_QEffectSetting((char*)this), EffectSetting_IsTrue_Conditions((char*)chainObj, (char*)actor, (char*)refObj)) /* retail rdx = actor, r8 = refObj */
        && (root3D = (Struct_1405c6f60_root3D*)actor->GetNamedNodeOr3D()) != 0) {
        if (actor->_refCount & 0x3ff) {
            BSPointerHandleManager_GetHandle(&handleOut, (long long)actor);
            grabHandle = handleOut;
        } else {
            grabHandle = BSUntypedPointerHandle_16_10_hNull;
        }
        this->grabbedActor = grabHandle;
        ctx = (Opaque_1405c6f60_ctx*)((void* (*)(void*))(*(const Actor_vtbl**)actor)->Get3D2)(actor);
        float posX = root3D->posX;  // src: GUESS (medium)
        float posY = root3D->posY;  // src: GUESS (medium)
        float posZ = root3D->posZ;  // src: GUESS (medium)
        AIProcess* chainNode = actor->currentProcess;  // src: GUESS (low)
        if (chainNode) {
            f[0] = posX;
            f[1] = posY;
            f[2] = posZ;
            chainNode->KnockExplosion((long long*)actor, f, 0.0f);
        }
        char buf[64];  // src: GUESS (low)
        sub_1405c7680(buf, (char*)actor, ctx, 0);
        UpdateGrabbedShaderHighlight(ctx, buf);
        this->Start_1405e72b0();
    } else {
        this->Dispel(0);  // ActiveEffect::Dispel
        result = 0;
    }
    if (refObj) {
        unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1;  // src: GUESS (medium)
        result = newRefCount;
        if ((newRefCount & 0x3ff) == 0) {
            char* ownerRef = (char*)&refObj->handleRefObject;  // src: GUESS (medium)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)ownerRef)->DeleteThis)(ownerRef);
        }
    }
    return result;
}

// sub_1405c7100  name: GrabActorEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// Updates effect state machine and timers per frame
void GrabActorEffect::Update(float delta /* src: GUESS (high) */) {
    SKD_FN(1405c7100);
    RefGuard_1405c7100 grabRef;  // src: GUESS (low)
    // grabbedActor handle at +0xA0 resolves to the grabbed actor's smart pointer
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->grabbedActor, &grabRef.p);  // src: GUESS (low)

    Opaque_1405c7100_smartPtr* smartPtr = (Opaque_1405c7100_smartPtr*)grabRef.p;  // src: GUESS (medium)
    if (smartPtr) {
        int grabState = this->grabState;  // src: GUESS (medium)
        if (grabState == 0) {
            // state 0: try to start the grab; on failure release the player's grab and finish
            if (this->TryStartGrab()) {
                this->grabState = 1;
            } else {
                if (*(uint8_t*)&this->grabbed) {
                    g_pPlayer->DestroyMouseSprings();
                    *(uint8_t*)&this->grabbed = 0;
                }
                this->Dispel(0);
            }
        } else {
            float restValue = fMagicGrabActorMinDistance;  // src: GUESS (low)
            if (grabState == 1) {
                float currentValue = g_pPlayer->grabDistance;  // src: GUESS (medium)
                if (currentValue - (fMagicGrabActorDrawSpeed * delta) < restValue) {
                    this->grabState = 2;
                }
            }
            g_pPlayer->grabDistance = restValue;
            if (!*(uint8_t*)&this->skipSpringUpdate) {
                g_pPlayer->UpdateMouseSprings();
            }
            *(uint8_t*)&this->skipSpringUpdate = 0;
            ((DetectLifeEffect*)this)->Update_1405bd8f0(delta);
        }
    }

    // base class update runs last, regardless of grab state
    this->ValueModifierEffect::Update(delta);
}

// sub_1405c7250  name: GrabActorEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405c7250: clears flag +0xA9, updates node visibility and bounds/transforms on the target actor/object, then calls sub_1405e7570.
void GrabActorEffect::Finish() {
    SKD_FN(1405c7250);
    if (*(unsigned char*)&this->grabbed != 0) {
        g_pPlayer->DestroyMouseSprings();
        this->grabbed = false;

        // Target handle is the caster; its position is captured before the grabbed actor is updated.
        uint32_t handle = this->caster;  // src: GUESS (medium)
        RefGuard_1405c7250 casterGuard;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &casterGuard.p);
        TESObjectREFR* obj1 = (TESObjectREFR*)(casterGuard.p);  // src: GUESS (medium)

        float x = obj1->data.location.x;  // src: GUESS (medium)
        float y = obj1->data.location.y;  // src: GUESS (medium)
        float z = obj1->data.location.z;  // src: GUESS (medium)

        RefGuard_1405c7250 grabbedActorGuard;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->grabbedActor, &grabbedActorGuard.p);
        Actor* obj2 = (Actor*)(grabbedActorGuard.p);  // src: GUESS (low)

        if (obj2) {
            Obj* root = ((Obj * (*)(char*))(*(const Actor_vtbl**)((char*)obj2))->Get3D2)((char*)obj2);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            NodeCtx ctx;  // src: GUESS (low)
            ctx.flag = 1;

            {
                char** strs = (char**)FixedStrings_GetSingleton();  // src: GUESS (low)
                FixedStr firstNodeName(strs[7]);  // src: GUESS (low)
                ctx.n0 = BSUtilities_GetObjectByName(root, &firstNodeName.data, true);
            }
            {
                char** strs = (char**)FixedStrings_GetSingleton();  // src: GUESS (low)
                FixedStr secondNodeName(strs[8]);  // src: GUESS (low)
                ctx.n1 = BSUtilities_GetObjectByName(root, &secondNodeName.data, true);
            }

            UpdateGrabbedShaderHighlight(root, &ctx);

            AIProcess* aiProcess = (AIProcess*)(*(long long*)&obj2->currentProcess);  // src: GUESS (low)
            if (aiProcess) {
                float pos[4];  // src: GUESS (medium)
                pos[0] = x;
                pos[1] = y;
                pos[2] = z;
                aiProcess->KnockExplosion((long long*)obj2, pos, fMagicGrabActorThrowForce);
            }

            Effect* sourceEffect = this->effect;  // src: GUESS (low)
            int res = Actor_GetActorAggression((char*)obj2);  // src: GUESS (low)
            obj2->AttackedBy((Actor*)obj1, sourceEffect, res);
        }
    }
    ValueModifierEffect_Finish(this);
}

// sub_1405c7470  name: GrabActorEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Calls sub_1405bb3b0(self, true), then tail-calls sub_1405bb9d0((ActiveEffect*)self, a2).
void GrabActorEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405c7470);
    BGSSaveGameBuffer* bufCopy = buf;  // src: GUESS (low)
    // Dispel the base ActiveEffect state first (ActiveEffect::Dispel), then save the base record.
    this->Dispel(1);
    this->ActiveEffect::SaveGame(bufCopy);
}

namespace {
// the reference held in unk98: releasing it deletes the object when this was the last reference
struct RefRelease_1405c74a0 {
    NiRefObject* ptr;
    __forceinline explicit RefRelease_1405c74a0(void* p) : ptr((NiRefObject*)p) {}
    __forceinline ~RefRelease_1405c74a0() {
        if (ptr && _InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1)
            ptr->DeleteThis();
    }
};
}

// sub_1405c74a0  name: GrabActorEffect::~GrabActorEffect  // src: COMMONLIB (vtable slot 0x13: ~GrabActorEffect() override)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
GrabActorEffect* GrabActorEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1405c74a0);
    {
        // the held reference is released first, before the rest of the teardown
        RefRelease_1405c74a0 held(this->unk98);  // src: GUESS (medium)
    }
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xb0);
    return this;
}
