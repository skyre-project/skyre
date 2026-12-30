// MovementTweenerAgentAnimationDriven: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgentAnimationDriven.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementTweenerAgentAnimationDriven.cpp.
#include "types/Character.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/Struct_1407aae50.h"
#include "types/MovementTweenerAgentAnimationDriven.h"
#include "types/bhkCharacterController.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407aae50_Identity_outDelta: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1407aae50_Identity_outDelta {
    unsigned char _pad_0[0xC];
    unsigned char rotation[0x8];           // 0C  src: GUESS (medium)
    unsigned char unk14[0x8];           // 14
    unsigned char unk1C[0x8];           // 1C
    unsigned char unk24[0x8];           // 24
    unsigned int rotationZZ;                 // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407aae50_Identity_outDelta) == 0x30, "Struct_1407aae50_Identity_outDelta layout");
}

namespace {
// Struct_1407aae50_state_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aae50_state_2 {
    unsigned char _pad_0[0x18];
    unsigned int actorHandle;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407aae50_state_2) == 0x1C, "Struct_1407aae50_state_2 layout");
}

namespace {
// Struct_1407aae50_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aae50_ctx {
    unsigned char _pad_0[0x1C];
    float deltaScale;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407aae50_ctx) == 0x20, "Struct_1407aae50_ctx layout");
}

namespace {
// Struct_1407aae50_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aae50_state {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1407aae50_state) == 0xC, "Struct_1407aae50_state layout");
}
extern "C" float DAT_14331c458[];
extern "C" char DAT_1420b8278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 14018ff80
extern "C" bool AnimationSystemUtils_GetDeltaTransform(char* actor /* src: GUESS (medium) */, float scale /* src: GUESS (low) */,
                                                       float* outTranslation /* src: GUESS (low) */, float* outEuler /* src: GUESS (low) */,
                                                       bool* hasDelta /* src: GUESS (low) */);
extern "C" char* Actor_GetCharController(char* actor /* src: GUESS (medium) */);  // 140675310
extern "C" __m128 sincosf_a8050(float angle /* src: GUESS (low) */);  // 1415a8050
extern "C" void NiMatrix3_FromEulerAnglesZXY(float* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" void Actor_FreezeGraphLocomotionChannel(char* next /* src: GUESS (medium) */, char flag /* src: GUESS (low) */);  // 1406aded0
namespace {
inline void ReleaseObj(char* obj /* src: GUESS (medium) */) {
    char* rc = obj + 0x20;  // src: GUESS (low)
    if ((_InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)rc)->_refCount, -1) - 1 & 0x3FF) == 0)
        ((void(__fastcall*)(void*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
}
// Writes the identity rotation at outDelta+0xC (the 3x3 part of the delta).
inline void Identity(Struct_1407aae50_Identity_outDelta* outDelta /* src: GUESS (medium) */) {
    *(unsigned long long*)&outDelta->rotation[0] = 0x3F800000ull;
    *(unsigned long long*)&outDelta->unk14[0] = 0;
    *(unsigned long long*)&outDelta->unk1C[0] = 0x3F800000ull;
    *(unsigned long long*)&outDelta->unk24[0] = 0;
    outDelta->rotationZZ = 0x3F800000u;
}
}

// sub_1407aae50  name: MovementTweenerAgentAnimationDriven::Update  // src: LE_MAP (?Update@MovementTweenerAgentAnimationDriven@@UAEXABUMovementHandlerOutputDataSmallDelta@@AAUMovementTweenerAgentOutputData@@@Z, matched by vtable slot 0x3 of MovementTweenerAgentAnimationDriven (+0x18))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407aae50 -- evaluate the animation-driven movement delta for the actor referenced by the
// handle at state+0x18: outDelta receives a translation (3 floats @+0) and a 3x3 rotation (@+0xc, identity
// by default).  Calls sub_1405486e0 for the actor when its +0x204 bit 8 is set, optionally yaws
// the translation by the actor's angle (sub_140675310 + 0x24c), and fills the rotation matrix
// from the returned euler vector (identity if it equals the default vector, a Z rotation if its
// x/y are zero, else sub_140edf900).  Finally advances the state at state+8 (1 -> 2 via
// sub_1406aded0, else 0).
void MovementTweenerAgentAnimationDriven::Update(char* ctx /* src: GUESS (low) */, Struct_1407aae50* outDelta /* src: GUESS (medium) */) {
    SKD_FN(1407aae50);
    MovementTweenerAgentAnimationDriven* state /* src: GUESS (medium) */ = this;
    outDelta->unk00 = NiPoint3_ZERO[0];
    outDelta->unk04 = NiPoint3_ZERO[1];
    outDelta->unk08 = NiPoint3_ZERO[2];
    Identity((Struct_1407aae50_Identity_outDelta*)outDelta);
    char* actor = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&((Struct_1407aae50_state_2*)state)->actorHandle, &actor);
    if (actor) {
        float vec[3];  // src: GUESS (medium)
        vec[0] = NiPoint3_ZERO[0];
        vec[1] = NiPoint3_ZERO[1];
        vec[2] = NiPoint3_ZERO[2];
        bool hasDelta = false;  // src: GUESS (medium)
        if ((((Character*)actor)->boolFlags >> 8 & 1) &&
            AnimationSystemUtils_GetDeltaTransform(actor, ((Struct_1407aae50_ctx*)ctx)->deltaScale, (float*)outDelta, vec, &hasDelta)) {  // src: GUESS (confidence: medium) (read off the code: member Character)
            if (bApplyPitchToExtractedMotion_Animation) {
                bhkCharacterController* ctrl = (bhkCharacterController*)Actor_GetCharController(actor);  // src: GUESS (medium)
                float ang = ctrl ? ctrl->pitchAngle : 0.0f;  // src: GUESS (medium)
                if (ctrl && fabsf(ang) >= 1.1920929e-07f) {
                    __m128 sc = sincosf_a8050(ang);  // src: GUESS (low)
                    float cosine = _mm_cvtss_f32(sc);  // src: GUESS (low)
                    float sine = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (low)
                    float y = outDelta->unk04, z = outDelta->unk08;  // src: GUESS (low)
                    float ny = y * sine + cosine * z;  // src: GUESS (low)
                    float nz = sine * z - y * cosine;  // src: GUESS (low)
                    outDelta->unk04 = ny;
                    outDelta->unk08 = nz;
                }
            }
            if (vec[0] == NiPoint3_ZERO[0] && vec[1] == NiPoint3_ZERO[1] && vec[2] == NiPoint3_ZERO[2]) {
                Identity((Struct_1407aae50_Identity_outDelta*)outDelta);
            } else if (vec[0] == 0.0f && vec[1] == 0.0f) {
                __m128 sc = sincosf_a8050(vec[2]);  // src: GUESS (low)
                float cosine = _mm_cvtss_f32(sc);  // src: GUESS (low)
                float sine = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (low)
                outDelta->unk0C = sine;
                outDelta->unk10 = cosine;
                outDelta->unk14 = 0.0f;
                outDelta->unk18 = -cosine;
                outDelta->unk1C = sine;
                outDelta->unk20 = 0;
                outDelta->unk28 = 0;
                outDelta->unk2C = 0x3F800000u;
            } else {
                NiMatrix3_FromEulerAnglesZXY(&outDelta->unk0C, vec[2], vec[0], vec[1]);
            }
        }
        if ((int)state->_refCount == 1 && !hasDelta) {
            Actor* next = 0;  // src: GUESS (low) [retyped next -> Actor: GUESS (confidence: medium), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&((Struct_1407aae50_state_2*)state)->actorHandle, (char**)&next);
            if (next) {
                Actor_FreezeGraphLocomotionChannel((char*)next, 0);
                state->_refCount = 2;
            } else {
                state->_refCount = 0;
            }
            if (next) ReleaseObj((char*)next);
        }
    }
    if (actor) ReleaseObj(actor);
}
