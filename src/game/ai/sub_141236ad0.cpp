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
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_141236ad0_DAT_14331c458) == 0xC, "Struct_141236ad0_DAT_14331c458 layout");
}

namespace {
// Struct_141236ad0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141236ad0_out {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    long long unk10;                    // 10
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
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
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10[0xC];           // 10
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141236ad0_self) == 0x30, "Struct_141236ad0_self layout");
}
extern "C" char DAT_14331c458[];
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void* a, void* b);  // 14120e310
extern "C" void MovementUtils_ComputeHeadingFromVector(const NiPoint3* a);  // 14120e4a0
extern "C" float crt_fmodf(float a, float b);  // 1415a988e

extern "C" char sub_141236ad0(Struct_141236ad0_self* self /* src: GUESS (medium) */, Struct_141236ad0_out* out /* src: GUESS (medium) */) {
    out->unk00 = 0;
    IMovementState* obj = (IMovementState*)self->unk00;
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {v15 +0x0, v16 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x10];
    using slf_v15_t0 = long long;
    slf_v15_t0& v15 = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v15_t1 = int;
    slf_v15_t1& v16 = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x8);
    static_assert(sizeof(slf_v15_t1) <= 0x4, "splitlocal_fix: v16 overruns its retail slot");
    v15 = 0;
    v16 = 0;
    ((void (*)(void*, void*))(*(IMovementState_vtbl**)obj)->DoGetMovementRotation)(obj, &v15);
    MovementUtils_ComputeDirectionFromEulerAngles(&v15, &out->unk04);
    IMovementState* o = (IMovementState*)self->unk00;
    float scale = o->DoGetMovementSpeed();  // src: GUESS (medium)
    float m1 = scale * out->unk04;
    float m2 = scale * out->unk08;
    float m3 = scale * out->unk0C;
    out->unk04 = m1;
    out->unk08 = m2;
    out->unk0C = m3;
    o = (IMovementState*)self->unk00;
    float t = o->DoGetRotationSpeed();
    out->unk10 = 0;
    out->unk18 = t;
    out->unk34 = 0;
    out->unk38 = self->unk28;
    out->unk3C = 0;
    out->unk40 = *(float*)(NiPoint3_ZERO);
    out->unk44 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->unk04;
    out->unk48 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->unk08;
    out->unk1C = *(float*)(NiPoint3_ZERO);
    out->unk20 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->unk04;
    out->unk24 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->unk08;
    char* node = (char*)self->unk08;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {v19 +0x0, v20 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x0 + 0x10];
    using slf_v19_t0 = long long;
    slf_v19_t0& v19 = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x0 + 0x0);
    static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v19_t1 = int;
    slf_v19_t1& v20 = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x0 + 0x8);
    static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
    v19 = 0;
    v20 = 0;
    // splitlocal_fix: retail stack record rsp+0x40..0x4c {v17 +0x0, v18 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x10];
    using slf_v17_t0 = long long;
    slf_v17_t0& v17 = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v17_t1 = int;
    slf_v17_t1& v18 = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    v17 = 0;
    v18 = 0;
    int v21 = 0;
    char ok = ((IMovementQueryPathFollowing*)node)->FindClosestPointOnPath(&self->unk10, (float*)&v21, &v19, &v17);
    if (ok) {
        float g = ((float (*)(char*))MovementUtils_ComputeHeadingFromVector)((char*)&v17);
        out->unk30 = g;
        *(long long*)&out->unk28 = 0;  // src: GUESS (confidence: medium) (read off the code: member long long)
        float x0 = -self->unk1C;
        out->unk28 = x0;
        float x1 = out->unk2C - self->unk20;
        out->unk2C = x1;
        float x2 = out->unk30 - self->unk24;
        out->unk30 = x2;
        *(unsigned int*)&out->unk28 = 0;
        float angle = out->unk30;  // src: GUESS (medium)
        float wrapped;  // src: GUESS (medium)
        if (angle > 3.1415927f) {
            wrapped = crt_fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;
        } else if (angle < -3.1415927f) {
            wrapped = crt_fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;
        } else {
            return 1;
        }
        out->unk30 = wrapped;
        return 1;
    } else {
        out->unk28 = *(float*)(NiPoint3_ZERO);
        out->unk2C = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->unk04;
        out->unk30 = ((Struct_141236ad0_DAT_14331c458*)NiPoint3_ZERO)->unk08;
    }
    return 1;
}
