// name: PlayerCameraTransitionState::Update  // src: COMMONLIB (vtable slot 0x3: virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// sub_1408fcd50: interpolates between two camera states and updates the target node transform
#include "types/NiAVObject.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESCamera.h"
#include "types/TESCameraState.h"
#include "types/PlayerCameraTransitionState.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408fcd50_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fcd50_vt {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408fcd50_vt) == 0x8, "Struct_1408fcd50_vt layout");
}

extern "C" void TransitionState_CorrectQuaternion(void* a1, float* a2);  // 140559170
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiQuaternion_Slerp(__m128* self, float a2, float* qFrom, float* qTo);  // 140ef8b30

extern "C" unsigned int DAT_143275610;

namespace {

struct RefObjVfunc8 {
    void** vt;
    volatile long rc;
};

struct RefObjVfunc0 {
    Struct_1408fcd50_vt* vt;
    volatile long rc;
};

struct GuardVfunc8 {
    RefObjVfunc8* p;
    __forceinline GuardVfunc8() : p(nullptr) {}
    __forceinline ~GuardVfunc8() {
        RefObjVfunc8* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(&c->rc, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct GuardVfunc0 {
    RefObjVfunc0* p;
    __forceinline GuardVfunc0() : p(nullptr) {}
    __forceinline ~GuardVfunc0() {
        RefObjVfunc0* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(&c->rc, -1) == 1) {
                ((PolymorphicObject*)c)->DeletingDtor(1);
            }
        }
    }
};

struct Vec3 {
    float x, y, z;
};

struct Quat {
    float w, x, y, z;
};

struct UpdateData {
    uint64_t val;
    __forceinline UpdateData() : val(0) {}
    __forceinline ~UpdateData() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1408fcd50(PlayerCameraTransitionState* self /* src: GUESS (high) */, RefObjVfunc0** nextState) {
    GuardVfunc8 nodeGuard;  // src: GUESS (medium) holds the target node ref
    float blend = 1.0f;  // src: GUESS (high) interpolation factor after smoothstep
    int duration = self->duration;  // src: GUESS (medium) transition length
    float nx = 0.0f;  // src: GUESS (low) normalized x delta

    if (duration) {
        float elapsed = (float)(unsigned int)(appTimer - self->startTime) / (float)(unsigned int)duration;  // src: GUESS (medium) elapsed fraction
        elapsed = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(elapsed), _mm_setzero_ps()));
        blend = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(elapsed), _mm_set_ss(1.0f)));
        if (self->blendCurveType == 1) {
            blend = (3.0f - (blend + blend)) * (blend * blend);
        }
    }

    if (self->camera->GetCameraRoot((NiNode**)&nodeGuard.p)) {
        TESCameraState* fromState = self->transitionFrom;  // src: GUESS (medium) first camera state
        if (fromState && self->transitionTo) {
            Vec3 pos1 = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) from-state position
            Vec3 pos2 = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) to-state position
            GuardVfunc0 stateGuard;  // src: GUESS (medium) holds a state ref during virtual calls

            if (self->updatesFromState) {
                fromState->Update(&stateGuard.p);
            }
            if (self->updatesToState) {
                TESCameraState* toState = self->transitionTo;  // src: GUESS (medium) second camera state
                toState->Update(&stateGuard.p);
            }

            Quat rotFrom;  // src: GUESS (medium) from-state rotation
            Quat rotTo;  // src: GUESS (medium) to-state rotation
            Quat qOut;  // src: GUESS (medium) slerped rotation

            {
                TESCameraState* fromPtr = self->transitionFrom;  // src: GUESS (medium) from-state object
                fromPtr->GetRotation(&rotFrom);
            }
            {
                TESCameraState* fromPtr = self->transitionFrom;  // src: GUESS (medium) from-state object
                fromPtr->GetTranslation(&pos1);
            }
            {
                TESCameraState* toPtr = self->transitionTo;  // src: GUESS (medium) to-state object
                toPtr->GetRotation(&rotTo);
            }
            {
                TESCameraState* toPtr = self->transitionTo;  // src: GUESS (medium) to-state object
                toPtr->GetTranslation(&pos2);
            }

            TransitionState_CorrectQuaternion(&rotFrom, &rotTo.w);

            float qw, qx, qy, qz;  // src: GUESS (low) blended quaternion components
            if (blend == 1.0f) {
                qw = rotTo.w;
                qOut.w = qw;
                qx = rotTo.x;
                qOut.x = qx;
                qy = rotTo.y;
                qOut.y = qy;
                qz = rotTo.z;
                qOut.z = qz;
            } else {
                NiQuaternion_Slerp((__m128*)&qOut, blend, &rotFrom.w, &rotTo.w);
                qz = qOut.z;
                qy = qOut.y;
                qx = qOut.x;
                qw = qOut.w;
            }

            float* nodeFloats = (float*)nodeGuard.p;  // src: GUESS (medium) node transform matrix
            float twoX = qx * 2.0f;  // src: GUESS (low) rotation intermediate
            float twoY = qy * 2.0f;  // src: GUESS (low) rotation intermediate
            float twoZ = qz * 2.0f;  // src: GUESS (low) rotation intermediate
            float qwX = qw * twoX;  // src: GUESS (low) rotation intermediate
            float qwY = qw * twoY;  // src: GUESS (low) rotation intermediate
            float qwZ = qw * twoZ;  // src: GUESS (low) rotation intermediate
            float qxX = qx * twoX;  // src: GUESS (low) rotation intermediate
            float qxY = qx * twoY;  // src: GUESS (low) rotation intermediate
            float qxZ = qx * twoZ;  // src: GUESS (low) rotation intermediate
            float qyY = qy * twoY;  // src: GUESS (low) rotation intermediate
            float qyZ = qy * twoZ;  // src: GUESS (low) rotation intermediate
            float qzZ = qz * twoZ;  // src: GUESS (low) rotation intermediate

            ((NiAVObject*)nodeFloats)->local.rotate.entry[0][0] = 1.0f - (qzZ + qyY);
            ((NiAVObject*)nodeFloats)->local.rotate.entry[1][0] = qxY + qwZ;
            ((NiAVObject*)nodeFloats)->local.rotate.entry[2][0] = qxZ - qwY;
            ((NiAVObject*)nodeFloats)->local.rotate.entry[0][1] = qxY - qwZ;
            ((NiAVObject*)nodeFloats)->local.rotate.entry[1][1] = 1.0f - (qzZ + qxX);
            ((NiAVObject*)nodeFloats)->local.rotate.entry[2][1] = qyZ + qwX;
            ((NiAVObject*)nodeFloats)->local.rotate.entry[0][2] = qxZ + qwY;
            ((NiAVObject*)nodeFloats)->local.rotate.entry[1][2] = qyZ - qwX;
            ((NiAVObject*)nodeFloats)->local.rotate.entry[2][2] = 1.0f - (qyY + qxX);

            float px, py, pz;  // src: GUESS (medium) blended position
            if (blend == 1.0f) {
                px = pos2.x;
                py = pos2.y;
                pz = pos2.z;
            } else {
                float dz = pos2.z - pos1.z;  // src: GUESS (low) position delta
                float dy = pos2.y - pos1.y;  // src: GUESS (low) position delta
                float dx = pos2.x - pos1.x;  // src: GUESS (low) position delta
                float lenSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (medium) squared distance
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium) distance
                float ny, nz;  // src: GUESS (low) normalized y and z
                if (len <= 0.000001f) {
                    ny = 0.0f;
                    nz = 0.0f;
                } else {
                    float invLen = 1.0f / len;  // src: GUESS (medium) inverse distance
                    nx = invLen * dx;
                    ny = invLen * dy;
                    nz = invLen * dz;
                }
                float dist = len * blend;  // src: GUESS (medium) eased travel distance
                pz = dist * nz + pos1.z;
                py = dist * ny + pos1.y;
                px = dist * nx + pos1.x;
            }

            float* nodePos = (float*)nodeGuard.p;  // src: GUESS (medium) node translation row
            ((NiAVObject*)nodePos)->local.translate.x = px;
            ((NiAVObject*)nodePos)->local.translate.y = py;
            ((NiAVObject*)nodePos)->local.translate.z = pz;

            {
                UpdateData updateData;  // src: GUESS (low) empty update argument
                NiAVObject_Update((void**)nodeGuard.p, &updateData);
            }
        }
    }

    if (blend == 1.0f) {
        TESCameraState* newState = self->transitionTo;  // src: GUESS (medium) new state ref
        RefObjVfunc0* oldState = *nextState;  // src: GUESS (medium) previously stored state ref
        if ((RefObjVfunc0*)newState != oldState) {
            if (newState) {
                _InterlockedIncrement(&*(volatile long*)&newState->_refCount);
            }
            *nextState = (RefObjVfunc0*)newState;
            if (oldState) {
                if (_InterlockedExchangeAdd(&oldState->rc, -1) == 1) {
                    ((PolymorphicObject*)oldState)->DeletingDtor(1);
                }
            }
        }
    }
}
