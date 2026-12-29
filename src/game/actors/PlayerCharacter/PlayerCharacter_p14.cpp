// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/TESFaction.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <windows.h>
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/PlayerControls.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140772a90_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140772a90_obj {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140772a90_obj) == 0x30, "Struct_140772a90_obj layout");
}

namespace {
// Struct_140772a90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140772a90_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140772a90_p) == 0x30, "Struct_140772a90_p layout");
}

namespace {
// Struct_140776290_DAT_1431e0b70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140776290_DAT_1431e0b70 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140776290_DAT_1431e0b70) == 0xC, "Struct_140776290_DAT_1431e0b70 layout");
}

namespace {
// Struct_140776290_DAT_1431a5698: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140776290_DAT_1431a5698 {
    unsigned char _pad_0[0x44];
    float unk44;  // 44
};
static_assert(sizeof(Struct_140776290_DAT_1431a5698) == 0x48, "Struct_140776290_DAT_1431a5698 layout");
}

namespace {
// Struct_1407568c0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407568c0_ret {
    unsigned char _pad_0[0x60];
    long long crimeFaction;  // 60  // src: FO4_PDB (confidence: high) (Crime::pCrimeFaction)
};
static_assert(sizeof(Struct_1407568c0_ret) == 0x68, "Struct_1407568c0_ret layout");
}

// Opaque_140772a90_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140772a90_obj;
extern "C" long long PlayerCharacter_AttemptYield(char* self, int flag);  // 140755cb0
extern "C" int BSTEventSource_Event_SendEvent_6dd70(void* eventSource /* src: GUESS (medium) */, void* ref /* src: GUESS (medium) */);  // 14076dd70
namespace {
struct Tmp {
    void* p;
    bool b;
    ~Tmp() {}
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float Actor_GetTurningSpeed(Actor* a1);  // 140685cd0
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" bool BSInputManager_IsGamepadConnected(char* a1);  // 140cf9840
extern "C" float AIProcess_GetCurrentMovementSpeed(AIProcess* a1);  // 140723330
extern "C" float AIProcess_GetPitch(AIProcess* a1);  // 1407233d0
extern "C" float DAT_1420b78a0;
extern "C" float DAT_1420b78b8;
extern "C" float DAT_1420b78d0;
extern "C" float DAT_1420b78e8;
extern "C" float DAT_1420b7900;
extern "C" float DAT_1420b7918;
extern "C" float DAT_1420b7930;
extern "C" float DAT_1420b7948;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char* DAT_1431e0b70;
extern "C" char* DAT_143204b30;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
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

// sub_1407568c0  name: PlayerCharacter::YieldRequest  // src: FO4_PDB (PlayerCharacter::YieldRequest, Diaphora partial match (Local affinity, ratio 0.854), agrees with candidate rank 1)
// sub_1407568c0: vtable-gated dispatch; a2 -> sub_140755cb0(self,0), else flag/chain -> sub_1403b5520.
long long PlayerCharacter::YieldRequest(char abYield /* name src: FO4_PDB */) {
    SKD_FN(1407568c0);
    Struct_1407568c0_ret* ret = (Struct_1407568c0_ret*)((long long (*)(void*))(*(const PlayerCharacter_vtbl**)(this))->IsInCombat)(this);  // src: GUESS (medium) (IsInCombat slot, result tested as byte)
    if ((char)(long long)ret) {
        if (abYield) {
            return PlayerCharacter_AttemptYield((char*)this, 0);
        } else if ((*(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat & 0x40) != 0) {
            ret = (Struct_1407568c0_ret*)*(long long*)&this->resistArrestCrime;
            if (ret) {
                TESFaction* child = (TESFaction*)ret->crimeFaction;  // src: GUESS (low) (object at +0x60 of ret)
                if (child) {
                    child->ResetResistArrestTimeStamp();
                }
            }
        }
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_140772a90  name: PlayerCharacter::SetGrabbedObjectRef  // src: GUESS (confidence: medium) (caller is StartGrabObject; takes refcounted ref from slot, passes to self+0x580 handler, then releas)
int PlayerCharacter::SetGrabbedObjectRef(void** refSlot /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140772a90);
    Tmp tmp;
    Opaque_140772a90_obj* obj = (Opaque_140772a90_obj*)*refSlot;  // src: GUESS (medium)
    tmp.p = obj;
    if (obj)
        _InterlockedIncrement((volatile long*)((Struct_140772a90_obj*)obj)->unk28);
    tmp.p = obj;
    tmp.b = flag;
    int ret = BSTEventSource_Event_SendEvent_6dd70(&this->questLog, &tmp);  // src: GUESS (medium)
    if (tmp.p) {
        NiRefObject* refBase = (NiRefObject*)((Struct_140772a90_p*)tmp.p)->unk20;  // src: GUESS (medium)
        ret = _InterlockedExchangeAdd((volatile long*)((Struct_140772a90_p*)tmp.p)->unk28, -1) - 1;
        if ((ret & 0x3FF) == 0)
            return ((int (*)(void*))(*(const NiRefObject_vtbl**)refBase)->DeleteThis)(refBase);
    }
    return ret;  // src: GUESS (low)
}

// sub_140776290  name: PlayerCharacter::UpdateMagnetism  // src: LE_MAP (?UpdateMagnetism@PlayerCharacter@@QAEXMAAVNiPoint3@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140776290: updates actor/target relative speed, heading and pitch factors
void PlayerCharacter::UpdateMagnetism(float a2, void* a3, float* a4) {
    SKD_FN(140776290);
    (void)a3;
    unsigned handle = ((Struct_140776290_DAT_1431e0b70*)ViewCaster_pInstance)->unk08;
    Character* v7 = nullptr;  // src: GUESS (confidence: medium) (read off the code: v7 -> Character)
    RefGuard guard;
    char* out = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &out);
    Character* v8 = (Character*)out;
    guard.p = out;

    if (v8) {
        if (v8->formType == 0x3E)
            v7 = v8;
        if (!v7 || !v7->IsDead(false)) {
            if (BSInputManager_IsGamepadConnected(g_Main_ctor_ptr)) {
                PlayerControls* v9 = PlayerControls_pInstance;
                float c0 = NiPoint2_ZERO;
                float c1 = g_PlayerControls_Ctor_float;
                if ((c0 != v9->data.moveInputVec.x ||
                     c1 != v9->data.moveInputVec.y ||
                     c0 != v9->data.lookInputVec.x ||
                     c1 != v9->data.lookInputVec.y) &&
                    handle != this->grabbedObject &&
                    ((this->actorState2.weaponState & 0xE0u) >= 0x60u || !v7)) {
                    float maxSpd = fMagnetismStrafeBaseSpeed_Combat;
                    float spd = Actor_GetCurrentMovementSpeed_Process((char*)this);
                    float v12 = (spd * v9->data.moveInputVec.x) / maxSpd;
                    float v13 = 0.0f;
                    float v14 = fMagnetismStrafeHeadingMult_Combat;
                    float v15 = fMagnetismHeadingMult_Combat;
                    float v16 = fMagnetismLookingMult_Combat;
                    float v17 = 0.0f;

                    if (v7) {
                        AIProcess* v18 = v7->currentProcess;
                        if (v18) {
                            float v20 = AIProcess_GetCurrentMovementSpeed(v18);
                            if (fabsf(v20) > 0.000099999997f) {
                                float v22 = v7->GetHeading(false);
                                float v23 = AIProcess_GetPitch(v18);
                                float ang = (v22 + v23) - ((float (*)(void*, void*))(*(const PlayerCharacter_vtbl**)(this))->GetHeading)(this, nullptr);
                                while (ang < 0.0f)
                                    ang += 6.2831855f;
                                while (ang > 6.2831855f)
                                    ang += -6.2831855f;
                                float v25 = ang - 3.1415927f;
                                if (v25 > 1.5707964f)
                                    v25 = 1.5707964f - (v25 - 1.5707964f);
                                if (v25 < -1.5707964f)
                                    v25 = -3.1415927f - v25;
                                v17 = ((v20 / fMagnetismStrafeBaseSpeed_Combat) * v25) * -0.63661975f;
                            }
                        }
                    } else {
                        v14 = fMagnetismObjStrafeHeadingMult_Combat;
                        v15 = fMagnetismObjHeadingMult_Combat;
                        v16 = fMagnetismObjLookingMult_Combat;
                    }

                    if (fabsf(v12) > 0.000099999997f || fabsf(v17) > 0.000099999997f) {
                        float dz = this->data.location.z - v8->data.location.z;
                        float dy = this->data.location.y - v8->data.location.y;
                        float dx = this->data.location.x - v8->data.location.x;
                        float distSq = (dx * dx + dy * dy) + dz * dz;
                        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                        float v28 = 1.0f - (dist / fMagnetismStrafeMaxDistance_Combat);
                        if (v28 > 0.0f)
                            v13 = (((v17 - v12) * v14) * a2) * v28;
                    }

                    PlayerControls* v29 = PlayerControls_pInstance;
                    float v30 = Actor_GetTurningSpeed(this);
                    float v31 = (v30 * v29->data.lookInputVec.x) * 0.31830987f;
                    float v32 = (v30 * v29->data.lookInputVec.y) * 0.31830987f;
                    if (fabsf(v31) > 0.000099999997f)
                        v13 = v13 - ((v31 * v15) * a2);
                    if (fabsf(v32) > 0.000099999997f)
                        ((Struct_140776290_DAT_1431a5698*)PlayerControls_pInstance)->unk44 = -((v32 * v16) * a2);
                    *a4 = v13 + *a4;
                }
            }
        }
    }
}
