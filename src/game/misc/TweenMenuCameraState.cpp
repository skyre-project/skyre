// TweenMenuCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TweenMenuCameraState.h
#include "types/NiRefObject.h"
#include "types/TweenMenuCameraState.h"
#include "types/TESCamera.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/PlayerCamera.h"
#include "skd_ints.h"

namespace {
// Struct_1408ff3a0_camera: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ff3a0_camera {
    unsigned char _pad_0[0x13C];
    float worldFOV;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ff3a0_camera) == 0x140, "Struct_1408ff3a0_camera layout");
}

namespace {
// Struct_1408ff3a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ff3a0_refObj {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiNode)
    unsigned char localRotationRowY[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int localRotationLast;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ff3a0_refObj) == 0x6C, "Struct_1408ff3a0_refObj layout");
}
extern "C" float PlayerCamera_GetAdjusted1stPersonFOV(void*);  // 1408fb1e0
extern "C" float DAT_1420ba768;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void PlayerCamera_StopTweenMenuMode(void* self);  // 1408f9a00
extern "C" float DAT_1420ba750;
extern "C" float DAT_1420ba738;
extern "C" float DAT_1420ba780;
extern "C" float DAT_14327560c;
namespace {
struct RefHolder {
    Struct_1408ff3a0_refObj* p;
    RefHolder() : p(nullptr) {}
    ~RefHolder() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
struct ZeroPair {
    float f;
    int i;
};
}
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" float DAT_1420ba720;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141806460[];
extern "C" char vtbl_14196e9e0[];
extern "C" __m128 DAT_1420cf010;

// sub_1408ff310  name: TweenMenuCameraState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_1408ff310: reset per-object float/flag fields at +0x30..+0x4C, using a helper result for +0x30.
void TweenMenuCameraState::Begin() {
    SKD_FN(1408ff310);
    *(unsigned char*)&this->endingState = 0;
    this->initialFOV = PlayerCamera_GetAdjusted1stPersonFOV(this->camera);
    *(unsigned*)&this->currentAddedFOV = 0;
    this->targetAddedFOV = fTweenCamZoomFOVMod_Camera;
    this->currentAddedRot.x = NiPoint2_ZERO;
    this->currentAddedRot.y = g_PlayerControls_Ctor_float;
    this->targetAddedRot.x = NiPoint2_ZERO;
    this->targetAddedRot.y = g_PlayerControls_Ctor_float;
}

// sub_1408ff3a0  name: TweenMenuCameraState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408ff3a0: per-frame float step of a1 fields (+0x34..0x4c), then update of a refcounted sub-object via sub_140558e10 / sub_140ee0930 with RAII release.
void TweenMenuCameraState::Update() {
    SKD_FN(1408ff3a0);
    float rotOut[4];  // src: GUESS (medium) out buffer for vtable getter
    float xformOut[9];  // src: GUESS (medium) packed result for camera node
    float curX = this->currentAddedRot.x;  // src: GUESS (high) current rot X
    float tgtX = this->targetAddedRot.x;  // src: GUESS (high) target rot X
    // ease current rotation toward target; snap to target when the step would overshoot
    if (curX != tgtX || this->targetAddedRot.y != this->currentAddedRot.y) {
        float dX = tgtX - curX;  // src: GUESS (medium) rot delta X
        float dY = this->targetAddedRot.y - this->currentAddedRot.y;  // src: GUESS (medium) rot delta Y
        float rotDeltaX = dX * g_TweenMenuCameraState_Update_float;
        float rotDeltaY = dY * g_TweenMenuCameraState_Update_float;
        float rate;  // src: GUESS (medium) ease rate depends on ending state
        if (*(char*)&this->endingState)
            rate = fTweenCamRotClosingSpeed_Camera;
        else
            rate = fTweenCamRotSpeed_Camera;
        float stepX = rotDeltaX * rate;  // src: GUESS (medium) scaled step X
        float stepY = rotDeltaY * rate;  // src: GUESS (medium) scaled step Y
        if ((stepY * stepY + stepX * stepX) <= (dX * dX + dY * dY)) {
            this->currentAddedRot.x = stepX + curX;
            this->currentAddedRot.y = stepY + this->currentAddedRot.y;
        } else {
            *(unsigned long long*)&this->currentAddedRot.x = *(unsigned long long*)&this->targetAddedRot.x;
        }
    }
    float fov = this->currentAddedFOV;  // src: GUESS (high) current added FOV
    float targetFov = this->targetAddedFOV;  // src: GUESS (high) target added FOV
    // step FOV toward target, clamping at the target
    if (fov != targetFov) {
        float fovStep = fTweenCamZoomSpeed_Camera * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium) FOV step per frame
        if (fabsf(fovStep) <= fabsf(targetFov - fov)) {
            if (targetFov >= fov)
                fov = fov + fovStep;
            else
                fov = fov - fovStep;
            this->currentAddedFOV = fov;
        } else {
            this->currentAddedFOV = targetFov;
            fov = targetFov;
        }
    }
    ((Struct_1408ff3a0_camera*)this->camera)->worldFOV = fov + this->initialFOV;
    this->GetRotation(rotOut);  // src: GUESS (confidence: medium) (read off the code: vcall TweenMenuCameraState)
    RefHolder camRef;  // src: GUESS (medium) refcounted camera-side object
    // sub_140558e10 is TESCamera::GetCameraRoot: fetches the camera root ref into camRef
    if (this->camera->GetCameraRoot((NiNode**)&camRef.p)) {
        NiQuaternion_ToRotation(rotOut, xformOut);
        Struct_1408ff3a0_refObj* refObj = camRef.p;  // src: GUESS (medium) same object as camRef
        _mm_storeu_ps((float*)&refObj->local, _mm_loadu_ps(&xformOut[0]));
        _mm_storeu_ps((float*)&refObj->localRotationRowY, _mm_loadu_ps(&xformOut[4]));
        refObj->localRotationLast = *(int*)&xformOut[8];
        ZeroPair zeroArg;  // src: GUESS (low) zeroed argument for update call
        zeroArg.f = 0.0f;
        zeroArg.i = 0;
        NiAVObject_Update((void**)camRef.p, &zeroArg);
    }
    // ending state finished once the FOV has reached its target: clear it and refresh the tween state
    if (*(char*)&this->endingState && this->targetAddedFOV == this->currentAddedFOV) {
        *(char*)&this->endingState = 0;
        PlayerCamera_StopTweenMenuMode(this->camera);
    }
}

// sub_1408ff5b0  name: TweenMenuCameraState::GetRotation  // src: COMMONLIB (vtable slot 0x4: void GetRotation(NiQuaternion& a_rotation) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ff5b0: builds a rotation quaternion from angles at +0x34/+0x38 and multiplies with quaternion at +0x20.
void TweenMenuCameraState::GetRotation(void* a_rotation__p) {
    SKD_FN(1408ff5b0);
    const TweenMenuCameraState* self /* src: GUESS (high) */ = this;
    __m128* a_rotation /* src: GUESS (high) */ = (__m128*)a_rotation__p;
    float eulerQuat[4];  // src: GUESS (medium) (output of EulerAnglesToQuaternion)
    NiQuaternion_FromEulerAnglesXYZ(eulerQuat, self->currentAddedRot.x, 0.0f, self->currentAddedRot.y);

    __m128 storedQuat = _mm_loadu_ps((const float*)&self->intialRotation);  // src: GUESS (medium) (quat at +0x20)
    float quatW = eulerQuat[0];  // src: GUESS (medium)
    float quatX = eulerQuat[1];  // src: GUESS (medium)
    float quatY = eulerQuat[2];  // src: GUESS (medium)
    float quatZ = eulerQuat[3];  // src: GUESS (medium)

    float storedW = _mm_cvtss_f32(storedQuat);  // src: GUESS (medium)
    float storedX = _mm_cvtss_f32(_mm_shuffle_ps(storedQuat, storedQuat, 0x55));  // src: GUESS (medium)
    float storedY = _mm_cvtss_f32(_mm_shuffle_ps(storedQuat, storedQuat, 0xAA));  // src: GUESS (medium)
    float storedZ = _mm_cvtss_f32(_mm_shuffle_ps(storedQuat, storedQuat, 0xFF));  // src: GUESS (medium)

    // quaternion product: eulerQuat * storedQuat
    float prod0 = ((quatW * storedW) - (quatX * storedX) - (quatY * storedY)) - (quatZ * storedZ);  // src: GUESS (medium)
    float prod1 = ((quatX * storedW) + (quatW * storedX) + (quatZ * storedY)) - (storedZ * quatY);  // src: GUESS (medium)
    float prod2 = ((quatY * storedW) + (storedY * quatW) + (storedZ * quatX)) - (quatZ * storedX);  // src: GUESS (medium)
    float prod3 = ((storedZ * quatW) + (quatZ * storedW) + (quatY * storedX)) - (quatX * storedY);  // src: GUESS (medium)

    // repack the four scalars into one __m128 for the output
    __m128 packed0 = _mm_set_ss(prod0);  // src: GUESS (low)
    __m128 packed1 = _mm_move_ss(_mm_shuffle_ps(packed0, packed0, 0xE1), _mm_set_ss(prod1));  // src: GUESS (low)
    __m128 packed2 = _mm_move_ss(_mm_shuffle_ps(packed1, packed1, 0xC6), _mm_set_ss(prod2));  // src: GUESS (low)
    __m128 packed3 = _mm_move_ss(_mm_shuffle_ps(packed2, packed2, 0x27), _mm_set_ss(prod3));  // src: GUESS (low)
    *a_rotation = _mm_shuffle_ps(packed3, packed3, 0x39);
}

// sub_1408ff750  name: TweenMenuCameraState::SetCameraPosition  // src: FO4_PDB (TweenMenuCameraState::SetCameraPosition, Diaphora partial match (Same rare MD Index, ratio 0.814), agrees with candidate rank 1)
// sub_1408ff750: sets target angle pair at +0x3C/+0x40 based on mode 0..5.
void TweenMenuCameraState::SetCameraPosition(int mode /* src: GUESS (high) */) {
    SKD_FN(1408ff750);
    float rotMatrix[9];  // src: GUESS (medium) 3x3 matrix filled by sub_1402fbdf0
    switch (mode) {
    case 0:
        // one 64-bit store zeroes both target angles at once
        *(uint64_t*)&this->targetAddedRot.x = 0;
        break;
    case 1:
        this->targetAddedRot.x = -fTweenCamRotAngle_Camera;
        *(uint32_t*)&this->targetAddedRot.y = 0;
        break;
    case 2:
        *(uint32_t*)&this->targetAddedRot.x = 0;
        this->targetAddedRot.y = -fTweenCamRotAngle_Camera;
        break;
    case 3:
        *(uint32_t*)&this->targetAddedRot.x = 0;
        this->targetAddedRot.y = fTweenCamRotAngle_Camera;
        break;
    case 4:
        this->targetAddedRot.x = fTweenCamRotAngle_Camera;
        *(uint32_t*)&this->targetAddedRot.y = 0;
        break;
    case 5: {
        // derive pitch from the rotation matrix, then pick the target angle from it
        NiQuaternion_ToRotation((float*)&this->intialRotation, rotMatrix);
        float sinPitch = rotMatrix[7];  // src: GUESS (medium) matrix element used as sine of angle
        float pitch;  // src: GUESS (medium) angle clamped to [-pi/2, pi/2]
        if (sinPitch <= -1.0f)
            pitch = -1.5707964f;
        else if (sinPitch >= 1.0f)
            pitch = 1.5707964f;
        else
            pitch = asinf(sinPitch);
        float limit = 0.78539819f - pitch;  // src: GUESS (medium) pi/4 minus pitch
        if (pitch < limit)
            this->targetAddedRot.x = -limit;
        else
            this->targetAddedRot.x = this->currentAddedRot.x;
        *(uint32_t*)&this->targetAddedRot.y = 0;
        break;
    }
    default:
        break;
    }
}

// sub_1408ff9f0  name: TweenMenuCameraState::~TweenMenuCameraState  // src: COMMONLIB (vtable slot 0x0: ~TweenMenuCameraState() override)
// sub_1408ff9f0: TESCameraState scalar deleting destructor (set vtable; if (flags&1) free(this, 0x50); return this)
TweenMenuCameraState* TweenMenuCameraState::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408ff9f0);
    // Reset the vtable to the base camera state before optional free.
    *(void**)this = TESCameraState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1408ff2a0  name: TweenMenuCameraState::TweenMenuCameraState  // src: GUESS (confidence: high) (constructor initializing vtable pointer, owner and fields, returns self; caller is PlayerCamera::Set)
// sub_1408ff2a0: TweenMenuCameraState constructor
TweenMenuCameraState* TweenMenuCameraState::Construct_1408ff2a0(PlayerCamera* owner /* src: GUESS (low) (stored at +0x10, pointer-sized) */, int stateId /* src: GUESS (low) (stored at +0x18, 32-bit) */) {
    SKD_FN(1408ff2a0);
    this->_refCount = 0;
    (*(void**)this) = vtbl_14196e9e0;
    this->camera = owner;
    this->id = stateId;
    (*(__m128*)&this->intialRotation.w) = NiQuaternion_IDENTITY;
    *(uint32_t*)&this->initialFOV = 0;
    // barrier separates the two float pairs; they are written in a fixed order
    _ReadWriteBarrier();
    this->currentAddedRot.x = NiPoint2_ZERO;
    this->currentAddedRot.y = g_PlayerControls_Ctor_float;
    _ReadWriteBarrier();
    this->targetAddedRot.x = NiPoint2_ZERO;
    this->targetAddedRot.y = g_PlayerControls_Ctor_float;
    *(u64*)&this->currentAddedFOV = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    this->endingState = 0;
    return this;
}
