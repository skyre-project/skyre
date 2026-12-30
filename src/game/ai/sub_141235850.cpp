// name: LookAtController::UpdateTarget  // src: GUESS (confidence: low) (wraps angle deltas with fmodf around pi, gates on target distance radius, builds a transform for a c)
// Reconstruct sub_141235850 (audio listener/emitter transform and attenuation setup)
#include "types/IMovementState.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementSelectIdle.h"
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_141234bd0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234bd0_extra;

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

namespace {
// Struct_141235850_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141235850_ctrl {
    void* movementState;                        // 00  src: GUESS (medium)
    void* pathQuery;                        // 08  src: GUESS (low)
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float angleY;                        // 20  src: GUESS (medium)
    float angleZ;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_141235850_ctrl) == 0x28, "Struct_141235850_ctrl layout");
}

extern "C" void IMovementState_GetRotation(void* self, void* a2);  // 1411d66a0
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2);  // 14120e310
extern "C" long long* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0
extern "C" void MovementCorrection_SetupCorrectionTargetPosVelAndIdle(void* a1, void* block, void* a3, void* a4, void* a5, void* a6);  // 141218a40

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;

namespace {
struct Vec3 {
    float x, y, z;
};

struct ParamBlock {
    int type;
    Vec3 v1;
    uint64_t zero1;
    float f_18;
    Vec3 v2;
    Vec3 v3;
    uint64_t zero2;
    uint32_t zero3;
    Vec3 v4;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141235850(Struct_141235850_ctrl* ctrl /* src: GUESS (medium) */, IMovementSelectIdle* handler /* src: GUESS (low) */, float* dir /* src: GUESS (low) */, Opaque_141234bd0_extra* outXform /* src: GUESS (low) */) {
    ParamBlock pb;  // src: GUESS (low) (parameter block passed to handler vfn)
    pb.v1.x = 0.0f;
    pb.v1.y = 0.0f;
    pb.v1.z = 0.0f;
    pb.zero1 = 0;
    pb.f_18 = 0.0f;
    pb.v2.x = 0.0f;
    pb.v2.y = 0.0f;
    pb.v2.z = 0.0f;
    pb.v3.x = 0.0f;
    pb.v3.y = 0.0f;
    pb.v3.z = 0.0f;
    pb.zero2 = 0;
    pb.zero3 = 0;
    pb.v4.x = 0.0f;
    pb.v4.y = 0.0f;
    pb.v4.z = 0.0f;
    pb.type = 1;

    Vec3 tmp1;  // src: GUESS (low) (scratch vector, reused as emitter position)
    tmp1.x = 0.0f;
    tmp1.y = 0.0f;
    tmp1.z = 0.0f;

    void* obj0 = *(void**)ctrl;  // src: GUESS (medium) (first owner pointer of ctrl)
    ((void (*)(void*, Vec3*))((const IMovementState_vtbl*)(*(char**)obj0))->DoGetMovementRotation)(obj0, &tmp1);
    MovementUtils_ComputeDirectionFromEulerAngles((long long)&tmp1, &pb.v1.x);

    obj0 = *(void**)ctrl;
    float s = ((float (*)(void*))(*(const IMovementState_vtbl**)obj0)->DoGetMovementSpeed)(obj0);  // src: GUESS (low) (scale factor from owner)

    obj0 = *(void**)ctrl;
    pb.v1.x *= s;
    pb.v1.y *= s;
    pb.v1.z *= s;

    float rotationSpeed = ((IMovementState*)obj0)->DoGetRotationSpeed();  // src: GUESS (low) (owner query, stored as f_18)

    float originX = NiPoint3_ZERO;
    float originY = g_HighProcessData_ctor_float;
    void* obj1 = ctrl->pathQuery;  // src: GUESS (medium) (target object)
    pb.f_18 = rotationSpeed;
    float originZ = g_HighProcessData_ctor_float_2;
    pb.v4.z = originZ;
    pb.v2.z = originZ;
    pb.v4.x = originX;
    pb.v4.y = originY;
    pb.v2.x = originX;
    pb.v2.y = originY;
    pb.zero1 = 0;
    pb.zero2 = 0;
    pb.zero3 = 0;

    if (!((bool (*)(void*, Vec3*))((const IMovementQueryPathFollowing_vtbl*)(*(char**)obj1))->GetCurrentGoalAngle)(obj1, &pb.v3))
        return false;

    float dy = pb.v3.y - ctrl->angleY;  // src: GUESS (medium) (vertical delta to target)
    float pi = kFloat_3p141593;  // src: GUESS (medium) (angle wrap constant, pi)
    pb.v3.x = 0.0f;
    pb.v3.y = dy;
    float dz = pb.v3.z - ctrl->angleZ;  // src: GUESS (medium) (yaw delta to target)
    pb.v3.z = dz;
    if (dz > pi) {  // wrap yaw delta into [-pi, pi]
        pb.v3.z = fmodf(dz - kFloat_Neg3p141593, kFloat_6p283185) - pi;
    } else if (dz < kFloat_Neg3p141593) {
        pb.v3.z = fmodf(dz - kFloat_Neg3p141593, kFloat_6p283185) + pi;
    }

    bool(__fastcall * *vfn)(void*, int*, long long*, float*) =  // src: GUESS (medium) (handler vtable slot 1)
        (bool(__fastcall**)(void*, int*, long long*, float*)) & (*(IMovementSelectIdle_vtbl**)handler)->SelectIdle;  // class: GUESS (confidence: medium) (read, not recorded)
    Opaque_141234f40_cdata* ctx = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low) (thread-local AI context)
    if (!(*vfn)(handler, &pb.type, (long long*)ctx, dir))
        return false;

    float mat[12];  // src: GUESS (medium) (3x3 rotation plus translation from ctrl)
    IMovementState_GetRotation(*(void**)ctrl, mat);

    float ay = dir[1];  // src: GUESS (medium) (direction components)
    float ax = dir[0];
    float az = dir[2];

    Vec3 pos2;  // src: GUESS (low) (target position out)
    pos2.x = 0.0f;
    pos2.y = 0.0f;
    pos2.z = 0.0f;

    Vec3 rot2;  // src: GUESS (low) (target rotation out)
    rot2.x = 0.0f;
    rot2.y = 0.0f;
    rot2.z = 0.0f;

    float tx = (ax * mat[0] + ay * mat[1] + az * mat[2]) + ctrl->positionX;  // src: GUESS (medium) (world-space X)
    float ty = (ax * mat[3] + ay * mat[4] + az * mat[5]) + ctrl->positionY;  // src: GUESS (medium) (world-space Y)
    float tz = (ax * mat[6] + ay * mat[7] + az * mat[8]) + ctrl->positionZ;  // src: GUESS (medium) (world-space Z)

    float radius;  // src: GUESS (low) (attenuation radius out)
    void* pathQuery = ctrl->pathQuery;  // src: GUESS (medium) (target object)
    bool res;  // src: GUESS (high) (result flag returned to caller)
    if (((bool (*)(void*, Vec3*, float*))((const IMovementQueryPathFollowing_vtbl*)(*(char**)pathQuery))->GetCurrentGoalAndRadius)(pathQuery, &pos2, &radius) &&
        ((bool (*)(void*, Vec3*))((const IMovementQueryPathFollowing_vtbl*)(*(char**)ctrl->pathQuery))->GetCurrentGoalAngle)(ctrl->pathQuery, &rot2)) {
        res = true;
        float goalDeltaX = tx - pos2.x;  // src: GUESS (low) (offset from target)
        float goalDeltaY = ty - pos2.y;
        float goalDeltaZ = tz - pos2.z;
        if (radius * radius < (goalDeltaY * goalDeltaY + goalDeltaX * goalDeltaX + goalDeltaZ * goalDeltaZ)) {  // outside radius: fall back to controller origin
            tmp1.x = ctrl->positionX;
            tmp1.z = ctrl->positionZ;
            tmp1.y = ctrl->positionY;
        } else {
            tmp1.x = tx;
            tmp1.y = ty;
            tmp1.z = tz;
        }
        MovementCorrection_SetupCorrectionTargetPosVelAndIdle(outXform, dir, &tmp1, &rot2, &NiPoint3_ZERO, &NiPoint3_ZERO);
    } else {
        res = false;
    }

    if (!res) {
        handler->FlushIdle();  // cancel handler on failure
    }
    return res;
}
