// BleedoutCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BleedoutCameraState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BleedoutCameraState.cpp.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/TESCamera.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BleedoutCameraState.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSHandleRefObject.h"

namespace {
// Struct_1408f3d40_camObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f3d40_camObj {
    unsigned char _pad_0[0x48];
    unsigned char rotationUpper[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationLower[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationLast;                 // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f3d40_camObj) == 0x6C, "Struct_1408f3d40_camObj layout");
}

namespace {
// Struct_1408f3d40_camObj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f3d40_camObj2 {
    unsigned char _pad_0[0x6C];
    unsigned int translateX;                 // 6C  src: GUESS (low)
    unsigned int translateY;                 // 70  src: GUESS (low)
    unsigned int translateZ;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f3d40_camObj2) == 0x78, "Struct_1408f3d40_camObj2 layout");
}
namespace {
struct Obj {};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" float Actor_GetEyeLevel(void* self);  // 140687450
extern "C" void PlayerCharacter_Show1stPerson(char* self, unsigned char b);  // 140748d10
extern "C" bool PlayerCamera_ApplyCameraCaster(char* self, void* a2, bool a3);  // 1408fa5d0
extern "C" bool PlayerCamera_GetCameraTarget(char* a, void* b);  // 1408fb240
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219df48[];
extern "C" float DAT_141b5bf00;
extern "C" float DAT_1420ced98[9];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
}
// 140ef9110
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium) refcounted object released on scope exit
    ~RefRelease() {
        if (obj) {
            volatile long* rc = (volatile long*)(obj + 0x28);
            if ((((_InterlockedExchangeAdd(rc, -1))-1) & 0x3FF) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}
struct Actor;
namespace {
// Struct_1408f4370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BleedoutCameraState at the same offsets
struct Struct_1408f4370_self {
    unsigned char _pad_0[0x10];
    void* camera;  // 10  src: GUESS (low) (field of BleedoutCameraState)
    unsigned char _pad_18[0x108];
    void* animatedBone;  // 120
};
static_assert(sizeof(Struct_1408f4370_self) == 0x128, "Struct_1408f4370_self layout");
}
namespace {
// Struct_1408f4370_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f4370_src {
    unsigned char _pad_0[0xA0];
    unsigned int positionX;                 // A0  src: GUESS (low)
    unsigned int positionY;                 // A4  src: GUESS (low)
    unsigned int positionZ;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408f4370_src) == 0xB0, "Struct_1408f4370_src layout");
}

// sub_1408f3d40  name: BleedoutCameraState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1408f3d40 (camera state update / collision step)
void BleedoutCameraState::Update() {
    SKD_FN(1408f3d40);
    if (this->show3rdPersonModel) {
        PlayerCharacter_Show1stPerson((char*)g_pPlayer, 0);
        PlayerCharacter* playerObj = g_pPlayer;  // src: GUESS (low)
        if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            if (StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            }
        }
        NiAVObject* rootObj = playerObj->Get3D1(0);  // src: GUESS (low)
        NiNode* newBone = BSUtilities_GetObjectByName((Obj*)rootObj, g_BleedoutCameraState_Update_data, true);  // src: GUESS (medium)
        NiAVObject* oldBone = this->animatedBone;  // src: GUESS (medium)
        if (((char*)oldBone) != (char*)newBone) {
            if (newBone) {
                _InterlockedIncrement((volatile long*)&newBone->_refCount);
            }
            this->animatedBone = newBone;
            if (oldBone && _InterlockedExchangeAdd((volatile long*)&oldBone->_refCount, -1) == 1) {
                oldBone->DeleteThis();
            }
        }
        this->show3rdPersonModel = 0;
    }

    unsigned int iter = 0;  // src: GUESS (medium)
    float headingStep = kFloat_90;  // src: GUESS (low)
    do {
        if (iter >= 4) {
            break;
        }
        if (iter != 0 ||
            (NiMatrix3_IDENTITY[0] == this->rotationMtx.entry[0][0] &&
             NiMatrix3_IDENTITY[1] == this->rotationMtx.entry[0][1] &&
             NiMatrix3_IDENTITY[2] == this->rotationMtx.entry[0][2] &&
             NiMatrix3_IDENTITY[3] == this->rotationMtx.entry[1][0] &&
             NiMatrix3_IDENTITY[4] == this->rotationMtx.entry[1][1] &&
             NiMatrix3_IDENTITY[5] == this->rotationMtx.entry[1][2] &&
             NiMatrix3_IDENTITY[6] == this->rotationMtx.entry[2][0] &&
             NiMatrix3_IDENTITY[7] == this->rotationMtx.entry[2][1] &&
             NiMatrix3_IDENTITY[8] == this->rotationMtx.entry[2][2])) {
            float quat[4];  // src: GUESS (medium)
            if (*(unsigned char*)&this->useCurrentHeading == 0) {
                float heading = (float)(int64_t)iter * headingStep + this->randHeading;  // src: GUESS (low)
                NiQuaternion_FromEulerAnglesXYZ(quat, this->pitch, 0.0f, heading);
            } else {
                RefGuard rotGuard;  // src: GUESS (low)
                float camHeading = 0.0f;  // src: GUESS (low)
                if (PlayerCamera_GetCameraTarget((char*)this->camera, &rotGuard.p)) {
                    camHeading = ((Actor*)rotGuard.p)->GetHeading(0);
                }
                NiQuaternion_FromEulerAnglesXYZ(quat, this->pitch, 0.0f, camHeading + this->yaw);
            }
            float doubledX = quat[1] * 2.0f;
            float doubledY = quat[2] * 2.0f;
            float doubledZ = quat[3] * 2.0f;
            float wx = quat[0] * doubledX;
            float wy = quat[0] * doubledY;
            float wz = quat[0] * doubledZ;
            float xx = quat[1] * doubledX;
            float xy = quat[1] * doubledY;
            float xz = quat[1] * doubledZ;
            float yy = quat[2] * doubledY;
            float yz = quat[2] * doubledZ;
            float zz = quat[3] * doubledZ;

            this->rotationMtx.entry[0][0] = 1.0f - (zz + yy);
            this->rotationMtx.entry[1][0] = xy + wz;
            this->rotationMtx.entry[2][0] = xz - wy;
            this->rotationMtx.entry[0][1] = xy - wz;
            this->rotationMtx.entry[1][1] = 1.0f - (zz + xx);
            this->rotationMtx.entry[2][1] = yz + wx;
            this->rotationMtx.entry[0][2] = xz + wy;
            this->rotationMtx.entry[1][2] = yz - wx;
            this->rotationMtx.entry[2][2] = 1.0f - (yy + xx);
        }

        {
            RefGuard posGuard;  // src: GUESS (low)
            if (PlayerCamera_GetCameraTarget((char*)this->camera, &posGuard.p)) {
                NiAVObject* boneTrans = this->animatedBone;  // src: GUESS (low)
                if (boneTrans) {
                    this->translation.x = boneTrans->world.translate.x;
                    this->translation.y = boneTrans->world.translate.y;
                    this->translation.z = boneTrans->world.translate.z;
                } else {
                    NiAVObject* boneTrans2 = ((TESObjectREFR*)posGuard.p)->Get3D1(0);  // src: GUESS (low)
                    this->translation.x = boneTrans2->world.translate.x;
                    this->translation.y = boneTrans2->world.translate.y;
                    this->translation.z = boneTrans2->world.translate.z;
                    float heightAdj = Actor_GetEyeLevel(posGuard.p);  // src: GUESS (low)
                    this->translation.z = heightAdj + this->translation.z;
                }
            }
        }

        float prevX = this->translation.x;  // src: GUESS (low)
        if (prevX == NiPoint3_ZERO &&
            g_HighProcessData_ctor_float == this->translation.y &&
            g_HighProcessData_ctor_float_2 == this->translation.z) {
            break;
        }

        float negZoom = -this->zoom;  // src: GUESS (medium)
        float dz = negZoom * this->rotationMtx.entry[2][1];  // src: GUESS (low)
        float dy = negZoom * this->rotationMtx.entry[1][1];  // src: GUESS (low)
        this->translation.x = (negZoom * this->rotationMtx.entry[0][1]) + prevX;
        this->translation.y = dy + this->translation.y;
        this->translation.z = dz + this->translation.z;
        ++iter;
    } while (PlayerCamera_ApplyCameraCaster((char*)this->camera, &this->translation, true));

    RefPtr camRef;  // src: GUESS (low)
    if (this->camera->GetCameraRoot((NiNode**)&camRef.p)) {
        Struct_1408f3d40_camObj* camObj = (Struct_1408f3d40_camObj*)camRef.p;  // src: GUESS (low)
        (*(__m128*)&camObj->rotationUpper) = *(__m128*)&this->rotationMtx.entry[0][0];
        (*(__m128*)&camObj->rotationLower) = *(__m128*)&this->rotationMtx.entry[1][1];
        camObj->rotationLast = *(uint32_t*)&this->rotationMtx.entry[2][2];
        Struct_1408f3d40_camObj2* camObj2 = (Struct_1408f3d40_camObj2*)camRef.p;  // src: GUESS (low)
        camObj2->translateX = *(uint32_t*)&this->translation.x;
        camObj2->translateY = *(uint32_t*)&this->translation.y;
        camObj2->translateZ = *(uint32_t*)&this->translation.z;
        u64 zero = 0;
        NiAVObject_Update((void**)camRef.p, &zero);
    }
}

// sub_1408f4450  name: BleedoutCameraState::UpdateRotation  // src: FO4_PDB (order: between 1408f4370 and 1408f46d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 189, here 205)
// sub_1408f4450: flag-gated float-param dispatch to sub_140ef9110 with refcounted object release
void BleedoutCameraState::UpdateRotation_1408f4450(float* q /* src: GUESS (low) */, float c /* src: GUESS (low) */) {
    SKD_FN(1408f4450);
    BleedoutCameraState* self = this;
    // flag clear: use the first component set, no object lookup needed
    if (!self->useCurrentHeading) {
        ((void (*)(void* q /* src: GUESS (low) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */))NiQuaternion_FromEulerAnglesXYZ)(q, self->pitch, 0.0f, c + self->randHeading);
        return;
    }
    RefRelease guard = {0};  // src: GUESS (medium) releases outRef on exit
    char* outRef = 0;  // src: GUESS (medium) out-param filled by sub_1408fb240
    bool found = ((bool (*)(void*, void*))PlayerCamera_GetCameraTarget)(self->camera, &outRef);  // src: GUESS (medium)
    guard.obj = outRef;
    if (found)
        ((Actor*)outRef)->GetHeading(0);
    ((void (*)(void* q /* src: GUESS (low) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */))NiQuaternion_FromEulerAnglesXYZ)(q, self->pitch, 0.0f, self->yaw);
}

// sub_1408f4370  name: BleedoutCameraState::GetTargetPos  // src: FO4_PDB (BleedoutCameraState::GetTargetPos, Diaphora partial match (Local affinity, ratio 0.719), agrees with candidate rank 1)
long long BleedoutCameraState::GetTargetPos(float* outVec /* src: GUESS (medium) */) {
    SKD_FN(1408f4370);
    Struct_1408f4370_self* self = (Struct_1408f4370_self*)this;
    Actor* ref = nullptr;  // src: GUESS (medium) out-param filled by sub_1408fb240, released at end
    if (((unsigned char (*)(char*, char**))PlayerCamera_GetCameraTarget)((char*)self->camera, (char**)&ref)) {
        Struct_1408f4370_src* src = (Struct_1408f4370_src*)self->animatedBone;  // src: GUESS (medium) cached vector holder
        if (src) {
            *(unsigned*)&outVec[0] = src->positionX;
            *(unsigned*)&outVec[1] = src->positionY;
            *(unsigned*)&outVec[2] = src->positionZ;
        } else {
            Struct_1408f4370_src* vsrc = (Struct_1408f4370_src*)((TESObjectREFR*)ref)->Get3D1(0);  // src: GUESS (medium) vfunc 0x378 result
            *(unsigned*)&outVec[0] = vsrc->positionX;
            *(unsigned*)&outVec[1] = vsrc->positionY;
            *(unsigned*)&outVec[2] = vsrc->positionZ;
            float zOffset = ((float (*)(Actor* p))Actor_GetEyeLevel)(ref);  // src: GUESS (low) z offset added to vector
            outVec[2] = zOffset + outVec[2];
        }
    }
    long long ret = (long long)ref;  // src: GUESS (medium) return value mirrors ref
    if (ref) {
        BSHandleRefObject* releaser = &static_cast<BSHandleRefObject&>(*ref);  // src: GUESS (medium) sub-object with release vfunc
        unsigned newCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1;  // src: GUESS (medium) refcount decrement
        ret = newCount;
        if ((newCount & 0x3ff) == 0)
            return ((long long (*)(char*))(*(BSHandleRefObject_vtbl**)releaser)->DeleteThis)((char*)releaser);
    }
    return ret;  // src: GUESS (low)
}
