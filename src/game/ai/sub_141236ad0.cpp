// name: MovementSelectIdleUtils::ComputeRelativeIdleTransform  // src: GUESS (confidence: medium) (fills transform via virtual getters, subtracts offsets, wraps angle with fmodf, called from SelectCl)
// sub_141236ad0: fills a transform record from virtual getters, wraps an angle into [-pi,pi] via fmodf, returns 1.
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementState.h"
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_141236ad0_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141236ad0_DAT_14331c458 {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141236ad0_DAT_14331c458) == 0xC, "Struct_141236ad0_DAT_14331c458 layout");
}

namespace {
// Struct_141236ad0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141236ad0_out {
    unsigned int unk00;                 // 00
    float scaledX;                        // 04  src: GUESS (low)
    float scaledY;                        // 08  src: GUESS (low)
    float scaledZ;                        // 0C  src: GUESS (low)
    long long unk10;                    // 10
    float rotationSpeed;                        // 18  src: GUESS (medium)
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float negOffsetX;                        // 28  src: GUESS (low)
    float adjustedY;                        // 2C  src: GUESS (low)
    float headingOffset;                        // 30  src: GUESS (medium)
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_141236ad0_out) == 0x50, "Struct_141236ad0_out layout");
}

namespace {
// Struct_141236ad0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141236ad0_self {
    void* movementState;                        // 00  src: GUESS (medium)
    void* pathFollowing;                        // 08  src: GUESS (medium)
    unsigned char position[0xC];           // 10  src: GUESS (medium)
    float targetOffsetX;                        // 1C  src: GUESS (low)
    float targetOffsetY;                        // 20  src: GUESS (low)
    float targetHeading;                        // 24  src: GUESS (low)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141236ad0_self) == 0x30, "Struct_141236ad0_self layout");
}
extern "C" char DAT_14331c458[];
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void* a, void* b);  // 14120e310
extern "C" void MovementUtils_ComputeHeadingFromVector(const NiPoint3* a);  // 14120e4a0
extern "C" float crt_fmodf(float a, float b);  // 1415a988e

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141236ad0(Struct_141236ad0_self* self /* src: GUESS (medium) */, Struct_141236ad0_out* out /* src: GUESS (medium) */) {
    out->unk00 = 0;
    IMovementState* obj = (IMovementState*)self->movementState;
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {movementRotation +0x0, movementRotationZ +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x10];
    using slf_v15_t0 = long long;
    slf_v15_t0& movementRotation = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: movementRotation overruns its retail slot");
    using slf_v15_t1 = int;
    slf_v15_t1& movementRotationZ = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x8);
    static_assert(sizeof(slf_v15_t1) <= 0x4, "splitlocal_fix: movementRotationZ overruns its retail slot");
    movementRotation = 0;
    movementRotationZ = 0;
    ((void (*)(void*, void*))(*(IMovementState_vtbl**)obj)->DoGetMovementRotation)(obj, &movementRotation);
    MovementUtils_ComputeDirectionFromEulerAngles(&movementRotation, &out->scaledX);
    IMovementState* o = (IMovementState*)self->movementState;
    float scale = o->DoGetMovementSpeed();  // src: GUESS (medium)
    float scaledX = scale * out->scaledX;
    float scaledY = scale * out->scaledY;
    float scaledZ = scale * out->scaledZ;
    out->scaledX = scaledX;
    out->scaledY = scaledY;
    out->scaledZ = scaledZ;
    o = (IMovementState*)self->movementState;
    float t = o->DoGetRotationSpeed();
    out->unk10 = 0;
    out->rotationSpeed = t;
    out->unk34 = 0;
    out->unk38 = self->unk28;
    out->unk3C = 0;
    out->unk40 = *(float*)(NiPoint3_ZERO);
    out->unk44 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->y;
    out->unk48 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->z;
    out->unk1C = *(float*)(NiPoint3_ZERO);
    out->unk20 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->y;
    out->unk24 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->z;
    char* node = (char*)self->pathFollowing;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {closestPoint +0x0, closestPointZ +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x0 + 0x10];
    using slf_v19_t0 = long long;
    slf_v19_t0& closestPoint = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x0 + 0x0);
    static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: closestPoint overruns its retail slot");
    using slf_v19_t1 = int;
    slf_v19_t1& closestPointZ = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x0 + 0x8);
    static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: closestPointZ overruns its retail slot");
    closestPoint = 0;
    closestPointZ = 0;
    // splitlocal_fix: retail stack record rsp+0x40..0x4c {pathTangent +0x0, pathTangentZ +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x10];
    using slf_v17_t0 = long long;
    slf_v17_t0& pathTangent = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: pathTangent overruns its retail slot");
    using slf_v17_t1 = int;
    slf_v17_t1& pathTangentZ = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x4, "splitlocal_fix: pathTangentZ overruns its retail slot");
    pathTangent = 0;
    pathTangentZ = 0;
    int pathParam = 0;
    char ok = ((IMovementQueryPathFollowing*)node)->FindClosestPointOnPath(&self->position, (float*)&pathParam, &closestPoint, &pathTangent);
    if (ok) {
        float g = ((float (*)(char*))MovementUtils_ComputeHeadingFromVector)((char*)&pathTangent);
        out->headingOffset = g;
        *(long long*)&out->negOffsetX = 0;  // src: GUESS (confidence: medium) (read off the code: member long long)
        float negOffsetX = -self->targetOffsetX;
        out->negOffsetX = negOffsetX;
        float adjustedY = out->adjustedY - self->targetOffsetY;
        out->adjustedY = adjustedY;
        float adjustedHeading = out->headingOffset - self->targetHeading;
        out->headingOffset = adjustedHeading;
        *(unsigned int*)&out->negOffsetX = 0;
        float angle = out->headingOffset;  // src: GUESS (medium)
        float wrapped;  // src: GUESS (medium)
        if (angle > 3.1415927f) {
            wrapped = crt_fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;
        } else if (angle < -3.1415927f) {
            wrapped = crt_fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;
        } else {
            return 1;
        }
        out->headingOffset = wrapped;
        return 1;
    } else {
        out->negOffsetX = *(float*)(NiPoint3_ZERO);
        out->adjustedY = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->y;
        out->headingOffset = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->z;
    }
    return 1;
}
