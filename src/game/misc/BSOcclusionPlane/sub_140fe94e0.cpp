// name: BSOcclusionPlane::WithinFrustumDistFirst  // src: COMMONLIB (CommonLibSSE-po3)
#include "types/BSPortal.h"
#include "types/BSOcclusionPlane.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe94e0_140fe94e0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_140fe94e0_140fe94e0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_140fe94e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe94e0_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140fe94e0_src) == 0x24, "Struct_140fe94e0_src layout");
}

namespace {
// Struct_140fe94e0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe94e0_c {
    unsigned char _pad_0[0xC];
    unsigned char pointB[0xC];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pointC[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe94e0_c) == 0x20, "Struct_140fe94e0_c layout");
}
// sub_140fe94e0 -- point/segment-vs-OBB test: build the box's corner copy (a+0xc0), derive the box-space plane via 140ef74f0, project the query point (param_3)
// onto it and test the projected point against the box half-extents (a+0x48 / +0x4c); on a miss fall back to the frustum test 140fdb980.
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* NiPlane_ctor_f74f0(void*, void*, void*, void*);  // 140ef74f0
extern "C" unsigned char BSOcclusionShape_TestQuadVisible(void*, void*, void*);  // 140fdb980
extern "C" char DAT_14332e268[];
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140fe94e0(BSPortal* occ /* src: GUESS (medium) */, float* boxPlane /* src: GUESS (medium) */, float* queryPt /* src: GUESS (medium) */) {
    BSOcclusionPlane* const self = occ;
    self->UpdateVertices();
    float c[12];  // src: GUESS (low)
    Struct_140fe94e0_src* src = (Struct_140fe94e0_src*)&occ->cachedVertices[0];  // src: GUESS (medium)
    if (src == 0) {
        unsigned long long* z = (unsigned long long*)c;
        z[0] = 0;
        ((Struct_140fe94e0_140fe94e0*)z)->unk08 = 0;
        ((Struct_140fe94e0_140fe94e0*)z)->unk10 = 0;
        ((Struct_140fe94e0_140fe94e0*)z)->unk18 = 0;
        ((Struct_140fe94e0_140fe94e0*)z)->unk20 = 0;
        ((Struct_140fe94e0_140fe94e0*)z)->unk28 = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        __m128 firstRow = _mm_loadu_ps((float*)src);
        __m128 secondRow = _mm_loadu_ps(&src->unk10);
        __m128 thirdRow = _mm_loadu_ps(&src->unk20);
        _mm_storeu_ps(c, firstRow);
        _mm_storeu_ps(c + 4, secondRow);
        _mm_storeu_ps(c + 8, thirdRow);
    }
    float n[4];  // src: GUESS (low)
    NiPlane_ctor_f74f0(n, c, ((Struct_140fe94e0_c*)c)->pointB, ((Struct_140fe94e0_c*)c)->pointC);
    float py = queryPt[1], px = queryPt[0], pz = queryPt[2];  // src: GUESS (medium)
    float d = (px * n[0] + py * n[1] + pz * n[2]) - n[3];
    float nd = -d;  // src: GUESS (low)
    float x = n[0] * nd + px;
    float y = n[1] * nd + py;
    float z = n[2] * nd + pz;
    float s = (px * boxPlane[0] + py * boxPlane[1] + pz * boxPlane[2]) - boxPlane[3];  // src: GUESS (low)
    d = d + s;
    if (-5.0f <= d && d < 5.0f) {
        float dy = y - self->translation.y;  // src: GUESS (low)
        float t = fabsf(dy * self->rotation.entry[1][1] + (x - self->translation.x) * self->rotation.entry[1][0] + (z - self->translation.z) * self->rotation.entry[1][2]);  // src: GUESS (low)
        if (t <= self->size.x) {
            float localYDist = fabsf(self->rotation.entry[2][1] * dy + self->rotation.entry[2][0] * (x - self->translation.x) + self->rotation.entry[2][2] * (z - self->translation.z));  // src: GUESS (low)
            if (localYDist <= self->size.y) {
                // GetRTTI slot: identity check against the expected RTTI symbol
                return self->GetRTTI() == (void*)BSPortal_ms_RTTI;
            }
        }
    }
    self->UpdateVertices();
    float quadCopy[12];  // src: GUESS (low)
    if (src == 0) {
        unsigned long long* zz = (unsigned long long*)quadCopy;
        zz[0] = 0;
        zz[1] = 0;
        zz[2] = 0;
        zz[3] = 0;
        zz[4] = 0;
        zz[5] = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        __m128 firstRow = _mm_loadu_ps((float*)src);
        __m128 secondRow = _mm_loadu_ps(&src->unk10);
        __m128 thirdRow = _mm_loadu_ps(&src->unk20);
        _mm_storeu_ps(quadCopy, firstRow);
        _mm_storeu_ps(quadCopy + 4, secondRow);
        _mm_storeu_ps(quadCopy + 8, thirdRow);
    }
    char r = BSOcclusionShape_TestQuadVisible(boxPlane, quadCopy, &occ->disabledPlanes[0]);  // src: GUESS (low)
    if (r == 0 && (x * boxPlane[0] + y * boxPlane[1] + z * boxPlane[2]) - boxPlane[3] > s) {
        float yOffset = y - self->translation.y;  // src: GUESS (low)
        float u = fabsf(yOffset * self->rotation.entry[1][1] + (x - self->translation.x) * self->rotation.entry[1][0] + (z - self->translation.z) * self->rotation.entry[1][2]);  // src: GUESS (low)
        if (self->size.x < u) return 0;
        float localYDistFinal = fabsf(yOffset * self->rotation.entry[2][1] + (x - self->translation.x) * self->rotation.entry[2][0] + (z - self->translation.z) * self->rotation.entry[2][2]);  // src: GUESS (low)
        if (self->size.y < localYDistFinal) return 0;
        return 1;
    }
    return r;
}
