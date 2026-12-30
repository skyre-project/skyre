// ThirdPersonState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ThirdPersonState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ThirdPersonState.cpp.
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/ThirdPersonState.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "types/PlayerCamera.h"
#include "global_names.h"  // global names

namespace {
// Struct_releaseRef_a0_5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_5 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408fdfe0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fdfe0_cur {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1408fdfe0_cur) == 0x18, "Struct_1408fdfe0_cur layout");
}

namespace {
// Struct_1408fdfe0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fdfe0_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fdfe0_old) == 0xC, "Struct_1408fdfe0_old layout");
}
struct PlayerCharacter;

// Opaque_1408feb00_cameraState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408feb00_cameraState;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" long long ThirdPersonState_UpdateTranslation_fe3c0(ThirdPersonState* self, char* data);  // 1408fe3c0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" void PlayerCamera_GetCameraTarget(char* a);  // 1408fb240
extern "C" float Actor_GetEyeLevel(void* p);  // 140687450
extern "C" bool PlayerCamera_ApplyCameraCaster(void* self, float* a2, bool a3);  // 1408fa5d0
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ba510;
extern "C" float DAT_1420ba528;
extern "C" float DAT_1420ba540;
extern "C" float DAT_1420ba558;
extern "C" float DAT_1420ba6a8;
extern "C" float DAT_1420ba6c0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* r = p;
        if (r) {
            char* handle = r + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(handle + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)handle)->DeleteThis();
            }
        }
    }
};
}
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" char DAT_1420ba588[];
extern "C" char DAT_14327560c[];
extern "C" char DAT_141b5be30[];
extern "C" char DAT_1418ecd90[];
extern "C" char DAT_1420ba690[];
namespace {
__forceinline void releaseRef(char* p) {
    long r = _InterlockedExchangeAdd((volatile long*)&((Struct_releaseRef_a0_5*)p)->unk28[0], -1) - 1;
    if ((r & 0x3ff) == 0) {
        char* o = (char*)&((Struct_releaseRef_a0_5*)p)->unk20[0];
        ((NiRefObject*)o)->DeleteThis();
    }
}
struct RefGuard_1408feb00 {
    char* p;
    RefGuard_1408feb00() : p(0) {}
    ~RefGuard_1408feb00() {
        if (p) releaseRef(p);
    }
};
}
namespace {
// Struct_1408fd210_self: the part of an object this function uses; src: SHAPE (a view, used as ThirdPersonState by the code it comes from or goes to, field names from there)
struct Struct_1408fd210_self {
    unsigned char _pad_0[0x20];
    void* __vftable_PlayerInputHandler_;  // 20
    unsigned char _pad_28[0x9C];
    float animationTranslationY;  // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fd210_self) == 0xC8, "Struct_1408fd210_self layout");
}
extern "C" char vtbl_1418ecc08[];
extern "C" char vtbl_1418ecc90[];
extern "C" float DAT_1420ba600;
extern "C" float DAT_1420ba618;
extern "C" __m128 DAT_1420cf010;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;

// sub_1408fd8a0  name: ThirdPersonState::Init3D  // src: FO4_PDB (order: between 1408fd590 and 1408fd970; position, no other candidate close, 2 direct neighbours paired; FO4 size 127, here 118)
// sub_1408fd8a0: cache two vfunc lookups (+0x30, +0x38) on a1 using a2's vtable slot 0x150.
NiAVObject* ThirdPersonState::Init3D(NiAVObject* rootObj /* src: GUESS (medium) */) {
    SKD_FN(1408fd8a0);
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high) (callee is FixedStrings::GetSingleton)
    this->thirdPersonCameraObj = rootObj->GetObjectByName(&fixedStrings->camera3rd);
    FixedStrings* fixedStrings2 = FixedStrings_GetSingleton();  // src: GUESS (high) (same singleton, second lookup)
    NiAVObject* fovRoot = rootObj->GetObjectByName(&fixedStrings2->cameraControl);  // src: GUESS (low)
    if (fovRoot) {
        // slot 0x18 is AsNode (slot 003); result is the FOV control node
        fovRoot = (NiAVObject*)fovRoot->AsNode();
        this->thirdPersonFOVControl = (NiNode*)fovRoot;
    } else {
        this->thirdPersonFOVControl = 0;
    }
    return fovRoot;  // src: GUESS (low)
}

// sub_1408fd9d0  name: ThirdPersonState::UpdateTranslation  // src: FO4_PDB (order: between 1408fd970 and 1408fdb50; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 96, here 102)
// sub_1408fd9d0: virtual-query a 16-byte record, convert via sub_1402fbdf0, store 3 floats at +0x40, then call sub_1408fe3c0.
long long ThirdPersonState::UpdateTranslation() {
    SKD_FN(1408fd9d0);
    char record[16];  // src: GUESS (medium)
    char converted[56];  // src: GUESS (low)
    this->UpdateRotation();
    this->GetRotation(record);
    NiQuaternion_ToRotation((float*)record, (float*)converted);
    this->translation.x = NiPoint3_ZERO;
    this->translation.y = g_HighProcessData_ctor_float;
    this->translation.z = g_HighProcessData_ctor_float_2;
    return ThirdPersonState_UpdateTranslation_fe3c0(this, converted);
}

// sub_1408fdfe0  name: ThirdPersonState::SetAnimatedBone  // src: FO4_PDB (?SetAnimatedBone@ThirdPersonState@@QEAAXPEAVNiAVObject@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 8.5)
// sub_1408fdfe0 -- (self, obj, keep): assign the ref-counted pointer at +0xa0 (add-ref new / release old via vfunc[1]);
// refresh the name string at +0xa8 from obj+0x10 (or the default sub_14017eed0()), set +0xd0 to 1.0 / -1.0 for
// present/absent, and +0xcc to 1.0/0.0 (or just clear it when `keep`).
void ThirdPersonState::SetAnimatedBone(char* newRef /* src: GUESS (medium) */, unsigned char clearOnly /* src: GUESS (medium) */) {
    SKD_FN(1408fdfe0);
    // Swap the ref-counted pointer at +0xa0 (ThirdPersonState::animatedBoneNode): add-ref new, release old.
    Struct_1408fdfe0_old* old = (Struct_1408fdfe0_old*)(*(char**)&this->animatedBoneNode);  // src: GUESS (medium)
    if ((char*)old != newRef) {
        if (newRef) _InterlockedIncrement((volatile long*)&((NiRefObject*)newRef)->_refCount);
        this->animatedBoneNode = newRef;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1) ((NiRefObject*)old)->DeleteThis();  // class: RECORDED (memory, call not seen)
        }
    }
    Struct_1408fdfe0_cur* cur = (Struct_1408fdfe0_cur*)(*(char**)&this->animatedBoneNode);  // src: GUESS (medium)
    void* name = cur ? (void*)&cur->name : InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    BSFixedString_assign_b11e0(&this->animatedBoneName, name);
    cur = (Struct_1408fdfe0_cur*)(*(char**)&this->animatedBoneNode);
    *(float*)&this->animationBlendRate = cur ? 1.0f : -1.0f;
    if (clearOnly == 0) {
        this->animationBlend = cur ? 1.0f : 0.0f;
        return;
    }
    if (cur) this->animationBlend = 0.0f;
}

// sub_1408fe3c0  name: ThirdPersonState::UpdateTranslation  // src: FO4_PDB (?UpdateTranslation@ThirdPersonState@@IEAAXAEBVNiMatrix3@@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 7.4)
// sub_1408fe3c0: updates camera/target offset from handle ref and interpolates position
void ThirdPersonState::UpdateTranslation(float* rotMatrix /* src: GUESS (medium) */) {
    SKD_FN(1408fe3c0);
    RefGuard ref;
    typedef bool (*LookupFn)(void*, char**);
    if (((LookupFn)PlayerCamera_GetCameraTarget)(this->camera, &ref.p)) {
        TESObjectREFR* r = (TESObjectREFR*)ref.p;
        NiAVObject* refOffset = r->Get3D1(0);  // src: GUESS (medium)
        TESObjectREFR* targetRef = (TESObjectREFR*)(ref.p);  // src: GUESS (medium)
        float* pos = (float*)&this->translation;  // src: GUESS (medium)
        float zAdd;  // src: GUESS (medium)
        if (refOffset) {
            pos[0] = refOffset->world.translate.x + pos[0];
            pos[1] = refOffset->world.translate.y + pos[1];
            zAdd = refOffset->world.translate.z;
        } else {
            pos[0] = pos[0] + targetRef->data.location.x;
            pos[1] = targetRef->data.location.y + pos[1];
            zAdd = targetRef->data.location.z;
        }
        pos[2] = zAdd + pos[2];

        if (*(uint8_t*)&this->applyOffsets != 0) {
            float heightDelta = Actor_GetEyeLevel(targetRef);  // src: GUESS (low)
            this->translation.z = heightDelta + this->translation.z;
            float actualX = this->posOffsetActual.x;  // src: GUESS (medium)
            float actualY = this->posOffsetActual.y;  // src: GUESS (medium)
            float actualZ = this->posOffsetActual.z;  // src: GUESS (medium)
            float lowBound = fVanityModeMinDist_Camera;  // src: GUESS (low)
            float highBound = fVanityModeMaxDist_Camera;  // src: GUESS (low)
            typedef bool (*CheckFn)(void*);
            if (((CheckFn)Actor_IsOnFlyingMount)(g_pPlayer)) {
                lowBound = fVanityModeMinDistFly_Camera;
                highBound = highBound * fVanityModeMaxDistFlyMult_Camera;
            }
            float zoomDelta = (actualY - (((highBound - lowBound) * this->currentZoomOffset) + lowBound)) - this->pitchZoomOffset;  // src: GUESS (low)
            float rotZ = (zoomDelta * rotMatrix[7]) + (actualX * rotMatrix[6]) + (actualZ * rotMatrix[8]);  // src: GUESS (low)
            float rotY = (zoomDelta * rotMatrix[4]) + (actualX * rotMatrix[3]) + (actualZ * rotMatrix[5]);  // src: GUESS (low)
            pos[0] = ((zoomDelta * rotMatrix[1]) + (actualX * rotMatrix[0]) + (actualZ * rotMatrix[2])) + pos[0];
            pos[1] = rotY + pos[1];
            pos[2] = rotZ + pos[2];
        }

        if (PlayerCamera_ApplyCameraCaster(this->camera, pos, true)) {
            this->collisionPos.x = pos[0];
            this->collisionPos.y = pos[1];
            this->collisionPos.z = pos[2];
            this->collisionPosValid = 0;  // reset validity when the position is unobstructed
        } else {
            float collisionValid = this->collisionPosValid;  // src: GUESS (medium)
            if (collisionValid != kFloat_Max) {
                float dz = pos[2] - this->collisionPos.z;
                float dy = pos[1] - this->collisionPos.y;
                float dx = pos[0] - this->collisionPos.x;
                if ((dx * dx + dy * dy + dz * dz) > fCollisionRecoveryMinDist_Camera) {
                    float newValid = (fCollisionRecoverySpeed_Camera * appTimer_2) + collisionValid;  // src: GUESS (low)
                    float one = kFloat_1_copy10;  // src: GUESS (low)
                    newValid = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(newValid), _mm_set_ss(one)));
                    this->collisionPosValid = newValid;
                    if (newValid < one) {
                        float base_z = this->collisionPos.z;  // src: GUESS (medium)
                        float diff_z = pos[2] - base_z;
                        float base_y = this->collisionPos.y;  // src: GUESS (medium)
                        float diff_y = pos[1] - base_y;
                        float base_x = this->collisionPos.x;  // src: GUESS (medium)
                        float new_z = base_z + newValid * diff_z;
                        float new_y = base_y + newValid * diff_y;
                        pos[0] = ((pos[0] - base_x) * newValid) + base_x;
                        pos[1] = new_y;
                        pos[2] = new_z;
                    } else {
                        *(uint32_t*)&this->collisionPosValid = 0x7F7FFFFF;
                    }
                } else {
                    *(uint32_t*)&this->collisionPosValid = 0x7F7FFFFF;
                }
            }
        }
    }
}

// sub_1408feb00  name: ThirdPersonState::HandleLookInput  // src: COMMONLIB (vtable slot 0xf: virtual void HandleLookInput(const NiPoint2& a_input))
// sub_1408feb00: per-frame angle/limit update on a float pair, then releases the out-ref object.
long long ThirdPersonState::HandleLookInput(const clib::NiPoint2* a_input /* src: COMMONLIB (HandleLookInput parameter) */) {
    SKD_FN(1408feb00);
    RefGuard_1408feb00 outRef;  // src: GUESS (medium) holds out-ref, released on scope exit
    float pitchOffset = 0.0f;  // src: GUESS (medium) accumulated pitch correction
    bool found = reinterpret_cast<unsigned char (*)(char*, char**)>(PlayerCamera_GetCameraTarget)((char*)this->camera, &outRef.p) != 0;  // src: GUESS (medium) out-ref lookup succeeded
    if (found) {
        Opaque_1408feb00_cameraState* cameraState = (Opaque_1408feb00_cameraState*)outRef.p;  // src: GUESS (medium) camera state from out-ref
        if (this->freeRotationEnabled) {
            float inputX = a_input->x;  // src: GUESS (medium) look input x
            float inputY = a_input->y;  // src: GUESS (medium) look input y
            float sensitivity = *(float*)fFreeRotationSpeed_Camera;  // src: GUESS (low) look scale
            float frameScale = *(float*)g_TweenMenuCameraState_Update_float;  // src: GUESS (low) frame scale
            float dY = (sensitivity * inputY) * frameScale;  // src: GUESS (low) scaled vertical delta
            this->freeRotation.x = ((sensitivity * inputX) * frameScale) + this->freeRotation.x;
            this->freeRotation.y = dY + this->freeRotation.y;
            float angle = Actor_GetAngleX((char*)cameraState);  // src: GUESS (low) reference angle
            float piBound = *(float*)kFloat_1p570796;  // src: GUESS (low) pi-sized bound
            float upperLimit = angle + piBound;  // src: GUESS (low) upper clamp
            float lowerLimit = angle - piBound;  // src: GUESS (low) lower clamp
            float freeY = this->freeRotation.y;  // src: GUESS (low) current free pitch
            if (freeY <= upperLimit) {
                float clampedY = freeY;  // src: GUESS (low) clamped value
                if (freeY < lowerLimit) {
                    this->freeRotation.y = lowerLimit;
                    clampedY = lowerLimit;
                }
                pitchOffset = clampedY - angle;
            } else {
                this->freeRotation.y = upperLimit;
                pitchOffset = upperLimit - angle;
            }
        } else {
            pitchOffset = -Actor_GetAngleX((char*)cameraState);
        }
        if (pitchOffset < 0.0f) {
            this->pitchZoomOffset = (pitchOffset * *(float*)kFloat_Neg0p6366197) * *(float*)fPitchZoomOutMaxDist_Camera;
        }
    }
    return 0;
}

// sub_1408fd210  name: ThirdPersonState::ThirdPersonState  // src: GUESS (confidence: medium) (Constructor storing camera and stateId, setting two vtables; called from HorseCameraState ctor)
// sub_1408fd210: ThirdPersonState constructor
ThirdPersonState* ThirdPersonState::Construct(PlayerCamera* camera /* src: GUESS (medium) */, int stateId /* src: GUESS (low) */) {
    SKD_FN(1408fd210);
    // Base-class fields: zeroed header, camera back-pointer, state id.
    this->_refCount = 0;
    this->camera = camera;
    this->id = stateId;
    this->inputEventHandlingEnabled = 1;
    (*(void**)this) = vtbl_1418ecc08;
    ((Struct_1408fd210_self*)this)->__vftable_PlayerInputHandler_ = vtbl_1418ecc90;
    this->thirdPersonCameraObj = 0;
    this->thirdPersonFOVControl = 0;

    this->translation.x = NiPoint3_ZERO;
    this->translation.y = g_HighProcessData_ctor_float;
    this->translation.z = g_HighProcessData_ctor_float_2;

    _mm_storeu_ps((float*)&this->rotation, NiQuaternion_IDENTITY);

    *(uint64_t*)&this->posOffsetExpected.x = 0;
    *(uint32_t*)&this->posOffsetExpected.z = 0;

    this->posOffsetActual.x = NiPoint3_ZERO;
    this->posOffsetActual.y = g_HighProcessData_ctor_float;
    this->posOffsetActual.z = g_HighProcessData_ctor_float_2;

    *(uint64_t*)&this->targetZoomOffset = 0;
    *(uint64_t*)&this->targetYaw = 0;
    *(uint64_t*)&this->savedZoomOffset = 0;
    // 0x7F7FFFFF is FLT_MAX bit pattern (sentinel "unset" range values).
    *(uint64_t*)&this->zoomTravel = 0x7F7FFFFFULL;
    *(uint64_t*)&this->collisionPos.y = 0;
    *(uint32_t*)&this->collisionPosValid = 0x7F7FFFFFU;
    this->animatedBoneNode = 0;
    this->animatedBoneName.data = 0;

    _mm_storeu_ps((float*)&this->animationRotation, NiQuaternion_IDENTITY);

    *(float*)&this->animationTranslationX = NiPoint3_ZERO;
    ((Struct_1408fd210_self*)this)->animationTranslationY = g_HighProcessData_ctor_float;
    this->animationTranslationZ = g_HighProcessData_ctor_float_2;

    *(uint32_t*)&this->animationBlend = 0;
    // 0x3F800000 is 1.0f.
    this->animationBlendRate = 0x3F800000U;

    this->freeRotation.x = NiPoint2_ZERO;
    this->freeRotation.y = g_PlayerControls_Ctor_float;

    *(uint32_t*)&this->freeRotationEnabled = 1;
    *(uint16_t*)&this->toggleAnimCam = 0x0100;
    *(uint8_t*)&this->unkE2 = 0;

    // Compiler barrier: keeps the stores above ordered before the reloads below.
    _ReadWriteBarrier();

    float x = fOverShoulderPosX_Camera;  // src: GUESS (low)
    float z = fOverShoulderPosZ_Camera;  // src: GUESS (low)
    this->posOffsetExpected.x = x;
    this->posOffsetExpected.z = z;
    *(uint32_t*)&this->posOffsetExpected.y = 0;

    return this;
}
