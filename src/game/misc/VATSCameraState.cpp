// VATSCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VATSCameraState.h
#include "types/NiRefObject.h"
#include "types/VATSCameraState.h"
#include "types/PlayerCamera.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/TESCamera.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ffac0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ffac0_p {
    unsigned char _pad_0[0x48];
    unsigned char local[0x24];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiNode)
    unsigned char translation[0x4];           // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ffac0_p) == 0x70, "Struct_1408ffac0_p layout");
}
extern "C" char vtbl_14196ea58[];
extern "C" float DAT_1420ccc28;
extern "C" float DAT_1420ccc2c;
extern "C" float DAT_1420ccc30;
extern "C" void PlayerCamera_ApplyCameraCaster(char* camera /* src: GUESS (medium) */, void* pos /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */);  // 1408fa5d0
extern "C" void NiAVObject_Update(void** node /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */);  // 140ee0930
namespace {
struct NiPoint3 {
    float x, y, z;
};

struct NiQuaternion {
    float w, x, y, z;
};

struct NiMatrix3 {
    float entry[3][3];
};

struct RefObject {
    void** vtbl;
    volatile long refCount;
};

struct PtrGuard {
    void* p;  // src: GUESS (medium) (object returned into guard, refcounted)
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        RefObject* obj = (RefObject*)p;
        if (obj) {
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                ((void(__fastcall*)(RefObject*))((const NiRefObject_vtbl*)obj->vtbl)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct TempArg {
    void* val;  // src: GUESS (low) (out-slot passed to node call)
    __forceinline TempArg() : val(nullptr) {}
    __forceinline ~TempArg() {}
};
}
extern "C" char* DAT_1431a5720;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float* VATS_GetTargetPos(char* target /* src: GUESS (low) look-at target id */, float* a2 /* src: GUESS (low) scratch out */);  // 140807fd0
extern "C" void NiMatrix3_FromEulerAnglesXYZ(float* out /* src: GUESS (medium) Euler matrix out */, float x /* src: GUESS (medium) pitch */, float y /* src: GUESS (medium) roll */, float z /* src: GUESS (medium) yaw */);  // 140ede280
extern "C" void NiQuaternion_FromRotation(float* q /* src: GUESS (medium) quaternion out */, const float* m /* src: GUESS (medium) rotation matrix */);  // 140ef9250
extern "C" char DAT_141806460[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1408ffa20  name: VATSCameraState::VATSCameraState  // src: GUESS (confidence: medium) (constructor sets vtable, stores camera pointer and id, initializes float fields; class taken from th)
// sub_1408ffa20: VATSCameraState constructor
VATSCameraState* VATSCameraState::Construct(PlayerCamera* camera /* src: GUESS (medium) */, int id /* src: GUESS (low) */) {
    SKD_FN(1408ffa20);
    this->_refCount = 0;
    (*(void**)this) = vtbl_14196ea58;
    this->camera = camera;
    this->id = id;
    this->vatsRotation.x = g_TESCamera_ctor_float;
    this->vatsRotation.y = g_TESCamera_ctor_float_2;
    this->vatsRotation.z = g_TESCamera_ctor_float_3;
    *(uint64_t*)&this->vatsTranslation.x = 0;
    *(uint32_t*)&this->vatsTranslation.z = 0;
    return this;
}

// sub_1408ffac0  name: VATSCameraState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstructed sub_1408ffac0 (FUN_1408ffac0)
void VATSCameraState::Update() {
    SKD_FN(1408ffac0);
    NiPoint3 pos;  // src: GUESS (medium) (position out-param)
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;

    // virtual slot 0x28: fills position out-param
    this->GetTranslation(&pos);

    NiQuaternion q;  // src: GUESS (medium) (rotation out-param)
    // virtual slot 0x20: fills rotation quaternion out-param
    this->GetRotation(&q);

    PtrGuard guard;  // src: GUESS (medium) (holds the node looked up below)
    if (this->camera->GetCameraRoot((NiNode**)&guard.p)) {
        float xDouble = q.x * 2.0f;  // src: GUESS (low) (quaternion product term)
        float yDouble = q.y * 2.0f;  // src: GUESS (low) (quaternion product term)
        float zDouble = q.z * 2.0f;  // src: GUESS (low) (quaternion product term)

        float wxProduct = q.w * xDouble;  // src: GUESS (low) (quaternion product term)
        float wyProduct = q.w * yDouble;  // src: GUESS (low) (quaternion product term)
        float wzProduct = q.w * zDouble;  // src: GUESS (low) (quaternion product term)

        float xxProduct = q.x * xDouble;  // src: GUESS (low) (quaternion product term)
        float xyProduct = q.x * yDouble;  // src: GUESS (low) (quaternion product term)
        float xzProduct = q.x * zDouble;  // src: GUESS (low) (quaternion product term)

        float yyProduct = q.y * yDouble;  // src: GUESS (low) (quaternion product term)
        float yzProduct = q.y * zDouble;  // src: GUESS (low) (quaternion product term)
        float zzProduct = q.z * zDouble;  // src: GUESS (low) (quaternion product term)

        NiMatrix3 mat;  // src: GUESS (medium) (rotation matrix from quaternion)
        mat.entry[0][0] = 1.0f - (zzProduct + yyProduct);
        mat.entry[1][0] = xyProduct + wzProduct;
        mat.entry[2][0] = xzProduct - wyProduct;
        mat.entry[0][1] = xyProduct - wzProduct;
        mat.entry[1][1] = 1.0f - (zzProduct + xxProduct);
        mat.entry[2][1] = yzProduct + wxProduct;
        mat.entry[0][2] = xzProduct + wyProduct;
        mat.entry[1][2] = yzProduct - wxProduct;
        mat.entry[2][2] = 1.0f - (yyProduct + xxProduct);

        *(NiMatrix3*)((Struct_1408ffac0_p*)guard.p)->local = mat;

        PlayerCamera_ApplyCameraCaster((char*)this->camera, &pos, 0);

        NiPoint3* dstPos = (NiPoint3*)((Struct_1408ffac0_p*)guard.p)->translation;  // src: GUESS (medium) (destination position inside node)
        dstPos->x = pos.x;
        dstPos->y = pos.y;
        dstPos->z = pos.z;

        TempArg arg;  // src: GUESS (low) (scratch out-slot)
        NiAVObject_Update((void**)guard.p, &arg.val);
    }
}

// sub_1408ffd40  name: VATSCameraState::GetRotation  // src: COMMONLIB (vtable slot 0x4: void GetRotation(NiQuaternion& a_rotation) override)
// sub_1408ffd40: camera state GetRotation (vtable slot +0x20, called by sub_1408ffac0 for the kill-move camera):
// look-at basis from the state's position (+0x2C) towards the point sub_140807fd0 returns for DAT_1431a5720, with the
// world up vector DAT_1420ced68..70; that matrix (columns right, -forward, up) times the Euler matrix of the angles at
// +0x20/+0x24/+0x28 (sub_140ede280), converted to a quaternion (sub_140ef9250) into *out.
// Written from the retail asm (2026-11-18): scalar float math in retail's operation order.
void VATSCameraState::GetRotation(float* out /* src: GUESS (high) */) {
    SKD_FN(1408ffd40);
    VATSCameraState* self /* src: GUESS (high) VATSCameraState data */ = this;
    float tmp[4];  // src: GUESS (low) scratch for sub_140807fd0 return
    float upZ = g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (medium) world up z
    float px = self->vatsTranslation.x;  // src: GUESS (medium) state position x
    float py = self->vatsTranslation.y;  // src: GUESS (medium) state position y
    float pz = self->vatsTranslation.z;  // src: GUESS (medium) state position z
    float upY = g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (medium) world up y
    float upX = g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (medium) world up x
    float* at = VATS_GetTargetPos(VATS_pInstance, tmp);  // src: GUESS (medium) look-at target
    const float eps = kFloat_1em6_copy2;  // src: GUESS (medium) length epsilon
    const float one = kFloat_1_copy10;  // src: GUESS (medium) constant 1.0
    float dx = px - at[0];  // src: GUESS (medium) offset to target x
    float dy = py - at[1];  // src: GUESS (medium) offset to target y
    float dz = pz - at[2];  // src: GUESS (medium) offset to target z

    float fx, fy, fz;  // src: GUESS (medium) normalized forward
    float len;  // src: GUESS (medium) vector length
    len = sqrtf((dy * dy + dx * dx) + dz * dz);
    if (len > eps) {
        float inv = one / len;  // src: GUESS (medium) reciprocal length
        fx = inv * dx;
        fy = inv * dy;
        fz = inv * dz;
    } else {
        fx = 0.0f;
        fy = 0.0f;
        fz = 0.0f;
    }

    // right = up x forward
    float cx = fz * upY - fy * upZ;  // src: GUESS (medium) cross product x
    float cz = fy * upX - upY * fx;  // src: GUESS (medium) cross product z
    float cy = upZ * fx - fz * upX;  // src: GUESS (medium) cross product y
    float rx, ry, rz;  // src: GUESS (medium) normalized right
    len = sqrtf((cy * cy + cx * cx) + cz * cz);
    if (len > eps) {
        float inv = one / len;  // src: GUESS (medium) reciprocal length
        rx = inv * cx;
        ry = inv * cy;
        rz = inv * cz;
    } else {
        rx = 0.0f;
        ry = 0.0f;
        rz = 0.0f;
    }

    // up = forward x right
    float ax = fy * rz - fz * ry;  // src: GUESS (medium) cross product x
    float ay = fz * rx - fx * rz;  // src: GUESS (medium) cross product y
    float az = ry * fx - fy * rx;  // src: GUESS (medium) cross product z
    float ux = 0.0f, uy, uz;  // src: GUESS (medium) normalized up
    len = sqrtf((ay * ay + ax * ax) + az * az);
    if (len > eps) {
        float inv = one / len;  // src: GUESS (medium) reciprocal length
        ux = inv * ax;
        uy = inv * ay;
        uz = inv * az;
    } else {
        uy = 0.0f;
        uz = 0.0f;
    }

    float M[9];  // src: GUESS (low) look-at basis, retail [rsp+0x48]
    M[0] = rx;
    M[1] = -fx;
    M[2] = ux;
    M[3] = ry;
    M[4] = -fy;
    M[5] = uy;
    M[6] = rz;
    M[7] = -fz;
    M[8] = uz;

    float E[9];  // src: GUESS (low) Euler matrix, retail [rsp+0x70]
    NiMatrix3_FromEulerAnglesXYZ(E, self->vatsRotation.x, self->vatsRotation.y, self->vatsRotation.z);

    float R[9];  // src: GUESS (low) combined rotation matrix
    R[0] = (E[0] * M[0] + E[3] * M[1]) + E[6] * M[2];
    R[3] = (M[3] * E[0] + M[4] * E[3]) + M[5] * E[6];
    R[6] = (M[6] * E[0] + M[7] * E[3]) + M[8] * E[6];
    R[1] = (E[1] * M[0] + E[4] * M[1]) + E[7] * M[2];
    R[4] = (E[1] * M[3] + E[4] * M[4]) + E[7] * M[5];
    R[7] = (E[1] * M[6] + E[4] * M[7]) + E[7] * M[8];
    R[2] = (E[2] * M[0] + E[5] * M[1]) + E[8] * M[2];
    R[5] = (E[2] * M[3] + E[5] * M[4]) + E[8] * M[5];
    R[8] = (E[2] * M[6] + E[5] * M[7]) + E[8] * M[8];
    NiQuaternion_FromRotation(out, R);
}

// sub_1409002c0  name: VATSCameraState::~VATSCameraState  // src: COMMONLIB (vtable slot 0x0: ~VATSCameraState() override)
// sub_1409002c0: TESCameraState scalar deleting dtor (vptr set, conditional free of 0x38 bytes)
VATSCameraState* VATSCameraState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409002c0);
    // Reset the vtable pointer to the base class before any free.
    *(void**)this = TESCameraState_vftable;
    // Bit 0 of flags requests freeing the 0x38-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;  // src: GUESS (low)
}
