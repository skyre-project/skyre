// NiCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCamera.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiCamera.cpp.
#include <stdint.h>
#include "types/NiCamera.h"
#include "ni_math.h"
#include "types/NiNode.h"
#include <emmintrin.h>

namespace {
// one row of the world-to-screen matrix
__forceinline void SetRow(float (&row)[4], const ni_math::Point3& axis, float offset) {
    row[0] = axis.x;
    row[1] = axis.y;
    row[2] = axis.z;
    row[3] = offset;
}

__forceinline float ApplyRow(const float (&row)[4], const ni_math::Point3& p) { return p.x * row[0] + p.y * row[1] + p.z * row[2] + row[3]; }

// the screen x (axis 0) or y (axis 1) of a world point; false when the point is not in front of the camera
__forceinline bool ProjectToScreen(const float (&matrix)[4][4], int axis, const ni_math::Point3& p, float wLimit, float* out) {
    const float w = ApplyRow(matrix[3], p);
    if (w <= wLimit)
        return false;
    *out = ApplyRow(matrix[axis], p) / w;
    return true;
}
}
#include "field_vcall_dyn_cast.h"
#include "types/NiAVObject.h"
#include "mem_tag_handle_ref_spin_guard.h"

namespace {
// Struct_140ef1310_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef1310_base_2 {
    unsigned char _pad_0[0x7C];
    float unk7C;                        // 7C
    float unk80;                        // 80
    float unk84;                        // 84
    float unk88;                        // 88
    float unk8C;                        // 8C
    float unk90;                        // 90
    float unk94;                        // 94
    float unk98;                        // 98
    float unk9C;                        // 9C
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0x98];
    float unk144;  // 144
    unsigned char _pad_148[0x8];
    float unk150;                       // 150
    float unk154;                       // 154
    float unk158;                       // 158
    float unk15C;                       // 15C
    float unk160;                       // 160
    float unk164;                       // 164
};
static_assert(sizeof(Struct_140ef1310_base_2) == 0x168, "Struct_140ef1310_base_2 layout");
}

namespace {
// Struct_140ef1310_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef1310_base {
    unsigned char _pad_0[0x110];
    float unk110;                       // 110
    float unk114;                       // 114
    float unk118;                       // 118
    float unk11C;                       // 11C
    float unk120;                       // 120
    float unk124;                       // 124
    float unk128;                       // 128
    float unk12C;                       // 12C
    float unk130;                       // 130
    float unk134;                       // 134
    float unk138;                       // 138
    float unk13C;                       // 13C
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned int unk14C;                // 14C
};
static_assert(sizeof(Struct_140ef1310_base) == 0x150, "Struct_140ef1310_base layout");
}
extern "C" void NiFrustum_ctor_f89d0(void*, bool);  // 140ef89d0
extern "C" void NiAVObject_Update(NiAVObject*, void*);  // 140ee0930
extern "C" float crt_tanf(float);  // 1415a9942
// tanf
namespace {
struct Frustum {
    float l, r, t, b, n, f;
    u32 ortho;
};
struct Rect {
    float l, r, t, b;
};
struct Upd {
    float t;
    u32 z;
};
}
extern "C" float* NiMatrix3_TransposeTimes(const void* parentXform, void* scratch, const void* rot);
// 140edebf0
namespace {
__forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}

// sub_140ef0970  name: NiCamera::ScreenSpaceBoundBoundNoClip  // src: FO4_PDB (NiCamera::ScreenSpaceBoundBoundNoClip, Diaphora partial match (Same rare KOKA hash, ratio 0.732), agrees with candidate rank 1)
// The screen rectangle and depth range that a bounding sphere (x, y, z, radius) covers: projects its left, right, bottom and top point.
// When one of them is not in front of the camera (w <= wLimit), the rectangle is the whole screen. An orthographic camera gets no depth.
// locals: src: GUESS (confidence: high) (named from their use)
void NiCamera::ScreenSpaceBoundBoundNoClip(const float* sphere /* src: GUESS (high) */, float* outMin /* src: GUESS (high) */,
                                           float* outMax /* src: GUESS (high) */, float wLimit /* src: GUESS (high) */) {
    SKD_FN(140ef0970);
    using namespace ni_math;
    const Point3 center = {sphere[0], sphere[1], sphere[2]};
    const float radius = sphere[3];

    outMin[2] = 0.0f;
    outMax[2] = 0.0f;
    if (!this->viewFrustum.bOrtho) {
        const float invRange = 1.0f / (this->viewFrustum.fFar - this->viewFrustum.fNear);
        const float depth = Dot(center - this->world.translate, Column(this->world.rotate, 0)) - this->viewFrustum.fNear;
        outMin[2] = (depth - radius) * invRange;
        outMax[2] = (depth + radius) * invRange;
    }

    const Point3 toRight = Column(this->world.rotate, 2) * radius;
    const Point3 toTop = Column(this->world.rotate, 1) * radius;
    if (!ProjectToScreen(this->worldToCam, 0, center - toRight, wLimit, &outMin[0]) || !ProjectToScreen(this->worldToCam, 0, center + toRight, wLimit, &outMax[0]) || !ProjectToScreen(this->worldToCam, 1, center - toTop, wLimit, &outMin[1]) || !ProjectToScreen(this->worldToCam, 1, center + toTop, wLimit, &outMax[1])) {
        outMin[0] = -1.0f;
        outMin[1] = -1.0f;
        outMax[0] = 1.0f;
        outMax[1] = 1.0f;
    }
}

// sub_140ef0fb0  name: NiCamera::WorldPtToScreenPtNoClip  // src: FO4_PDB (order: between 140ef0df0 and 140ef1180; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 358, here 448)
// sub_140ef0fb0 -- project world point param_2 through the camera at param_1 into screen space.
// Computes the clip-w (row @+0x140); if |w| exceeds the threshold param_6, divides the x/y rows
// (@+0x110 / @+0x120) by it, maps NDC into the viewport rectangle (@+0x174..+0x180), and writes the
// depth (row @+0x130) into param_5. Returns 1 when on-screen (|w| > param_6), else 0.
unsigned long long NiCamera::WorldPtToScreenPtNoClip(float* worldPoint /* src: GUESS (high) */, float* screenX /* src: GUESS (medium) */, float* screenY /* src: GUESS (medium) */, float* depth /* src: GUESS (medium) */, float minAbsW /* src: GUESS (medium) */) {
    SKD_FN(140ef0fb0);
    // Matrix rows live in raw byte padding of NiCamera (no float members at these offsets).
    float w = worldPoint[0] * this->worldToCam[3][0] + worldPoint[1] * this->worldToCam[3][1] + worldPoint[2] * this->worldToCam[3][2] + this->worldToCam[3][3];
    unsigned absWBits = (*(unsigned*)&w) & 0x7fffffff;  // clear sign bit: |w| (src: GUESS (low))
    float wScale = *(float*)&absWBits;  // src: GUESS (low)
    if (minAbsW < wScale) {
        wScale = 1.0f / wScale;
        *screenX = worldPoint[1] * this->worldToCam[0][1] + worldPoint[0] * this->worldToCam[0][0] + worldPoint[2] * this->worldToCam[0][2] + this->worldToCam[0][3];
        *screenY = this->worldToCam[1][1] * worldPoint[1] + this->worldToCam[1][0] * worldPoint[0] + this->worldToCam[1][2] * worldPoint[2] + this->worldToCam[1][3];
        *screenX = wScale * *screenX;
        *screenY = wScale * *screenY;
        *screenX = (this->port[1] - *(float*)this->port) * 0.5f * *screenX;
        *screenY = (this->port[2] - this->port[3]) * 0.5f * *screenY;
        *screenX = (this->port[1] + *(float*)this->port) * 0.5f + *screenX;
        *screenY = (this->port[2] + this->port[3]) * 0.5f + *screenY;
        *depth = (this->worldToCam[2][1] * worldPoint[1] + this->worldToCam[2][0] * worldPoint[0] + this->worldToCam[2][2] * worldPoint[2] + this->worldToCam[2][3]) * wScale;
        return 1;
    }
    return 0;
}

// sub_140ef1310  name: NiCamera::WorldToCameraMatrix  // src: FO4_PDB (NiCamera::WorldToCameraMatrix, grow rv6 G3)
// Builds the matrix that takes a world position to the screen: x and y come out as -1..1 across the view frustum, z as 0..1 from the
// near to the far plane. The camera looks along the first column of its rotation; the second is up, the third right.
// locals: src: GUESS (confidence: high) (named from their use)
void NiCamera::WorldToCameraMatrix() {
    SKD_FN(140ef1310);
    using namespace ni_math;
    const Point3 forward = Column(this->world.rotate, 0);
    const Point3 up = Column(this->world.rotate, 1);
    const Point3 right = Column(this->world.rotate, 2);
    const float forwardOffset = -Dot(forward, this->world.translate);
    const float upOffset = Dot(up, this->world.translate);
    const float rightOffset = Dot(right, this->world.translate);

    const clib::NiFrustum& view = this->viewFrustum;
    const float invWidth = 1.0f / (view.fRight - view.fLeft);
    const float invHeight = 1.0f / (view.fTop - view.fBottom);
    const float depthRange = view.fFar - view.fNear;
    const float centerX = (view.fLeft + view.fRight) * invWidth;  // 0 for a symmetric frustum
    const float centerY = (view.fTop + view.fBottom) * invHeight;
    const float scaleX = invWidth + invWidth;
    const float scaleY = invHeight + invHeight;

    if (view.bOrtho) {
        // The centre is added here and subtracted below. That looks like a mistake of the original; it only shows with a frustum that is
        // not symmetric.
        SetRow(this->worldToCam[0], right * scaleX, centerX - scaleX * rightOffset);
        SetRow(this->worldToCam[1], up * scaleY, centerY - scaleY * upOffset);
        SetRow(this->worldToCam[2], forward * (1.0f / depthRange), (forwardOffset - view.fNear) / depthRange);
        SetRow(this->worldToCam[3], {0.0f, 0.0f, 0.0f}, 1.0f);
    } else {
        const float depthScale = view.fFar * (1.0f / depthRange);
        SetRow(this->worldToCam[0], right * scaleX - forward * centerX, -centerX * forwardOffset - scaleX * rightOffset);
        SetRow(this->worldToCam[1], up * scaleY - forward * centerY, -centerY * forwardOffset - scaleY * upOffset);
        SetRow(this->worldToCam[2], forward * depthScale, depthScale * forwardOffset - view.fNear * depthScale);
        SetRow(this->worldToCam[3], forward, forwardOffset);
    }
}

// sub_140ef17a0  name: NiCamera::SetPerspectiveFrustum  // src: GUESS (confidence: medium) (sets frustum from vertical FOV, updates camera)
// sub_140ef17a0 -- NiCamera: set a perspective frustum from a vertical FOV.
// Args: camera, fov (degrees), near, far, viewport width, height, bool keepAspect, bool setLodFov,
// float lodReference.  Resets the port rect (+0x174) to {0,1,1,0}, stores far/near (+0x170), derives
// aspect = (port height * h) / (port width * w); half extents = tan(fov/2) (scaled by 0.5625/aspect
// unless keepAspect) and writes the frustum {-r, r, t, -t, near, far, ortho} to +0x150 (NiFrustum
// built by sub_140ef89d0(&f, false)); then updates the camera (sub_140ee0930) and optionally the LOD
// adjust (+0x184 = fov / lodReference).
void NiCamera::SetPerspectiveFrustum(float fov /* src: GUESS (high) */, float n /* src: GUESS (medium) */, float f /* src: GUESS (medium) */, unsigned int w /* src: GUESS (medium) */, unsigned int h /* src: GUESS (medium) */, bool keepAspect /* src: GUESS (medium) */, bool setLod /* src: GUESS (medium) */, float lodRef /* src: GUESS (medium) */) {
    SKD_FN(140ef17a0);
    float half = fov * 0.008726646f;  // src: GUESS (medium) -- fov in degrees -> half angle in radians
    Frustum fr;  // src: GUESS (medium) -- frustum built by sub_140ef89d0
    NiFrustum_ctor_f89d0(&fr, false);
    Rect port = {0.0f, 1.0f, 1.0f, 0.0f};  // src: GUESS (medium) -- viewport rect
    *(Rect*)this->port = port;
    fr.f = f;
    this->maxFarNearRatio = f / n;
    float aspect = ((this->port[2] - this->port[3]) * (float)h) /
                   ((this->port[1] - *(float*)this->port) * (float)w);  // src: GUESS (medium) -- viewport aspect
    fr.n = n;
    float scale = keepAspect ? 1.0f : 0.5625f / aspect;  // src: GUESS (medium) -- aspect correction
    float tn = crt_tanf(half);  // src: GUESS (high) -- tan(half angle)
    float r = tn * scale;  // src: GUESS (medium) -- half width
    float t = tn * aspect * scale;  // src: GUESS (medium) -- half height
    fr.l = -r;
    fr.r = r;
    fr.t = t;
    fr.b = -t;
    *(Frustum*)&this->viewFrustum = fr;
    Upd u;  // src: GUESS (medium) -- zeroed update data for the camera update
    u.z = 0;
    u.t = 0.0f;
    NiAVObject_Update(this, &u);
    if (setLod) this->lodAdjust = fov / lodRef;
}

// sub_140eefcd0  name: NiCamera::LookAtWorldPoint  // src: LE_MAP (?LookAtWorldPoint@NiCamera@@QAE_NABVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eefcd0: look-at style orientation for a scene object (NiCamera-style LookAt). Builds an orthonormal basis from
// the direction (target - this->translate at +0xA0), the up vector a3 and their cross products (each normalised with
// sqrtss, rejected when too short), optionally transforms it by the parent's world rotation (parent at +0x30),
// stores the 3x3 rotation at +0x48 and calls the update vfuncs (+0x180 with a null arg, +0x178). Returns 1 on success.
char NiCamera::LookAtWorldPoint(float* target /* src: GUESS (medium) */, float* up /* src: GUESS (medium) */) {
    SKD_FN(140eefcd0);
    NiAVObject* const obj = this;  // src: GUESS (high)
    float dirX = this->world.translate.x - target[0];  // src: GUESS (medium)
    float dirY = this->world.translate.y - target[1];  // src: GUESS (medium)
    float dirZ = this->world.translate.z - target[2];  // src: GUESS (medium)
    float distSq = (dirY * dirY + dirX * dirX) + dirZ * dirZ;  // src: GUESS (medium)
    if (distSq < 1.0e-10f)
        return 0;
    float upX = 0.0f;  // src: GUESS (medium)
    float dirLen = Sqrt(distSq);  // src: GUESS (low)
    float fwdX, fwdY, fwdZ;  // src: GUESS (medium)
    if (dirLen <= 0.000001f) {
        fwdX = 0.0f;
        fwdY = 0.0f;
        fwdZ = 0.0f;
    } else {
        fwdX = dirX * (1.0f / dirLen);
        fwdY = dirY * (1.0f / dirLen);
        fwdZ = dirZ * (1.0f / dirLen);
    }
    float upY0 = up[1];  // src: GUESS (medium)
    float sideRawX = (upY0 * fwdZ) - (up[2] * fwdY);  // src: GUESS (medium)
    float sideRawY = (up[2] * fwdX) - (up[0] * fwdZ);  // src: GUESS (medium)
    float sideRawZ = (up[0] * fwdY) - (upY0 * fwdX);  // src: GUESS (medium)
    float sideRawLen = Sqrt((sideRawY * sideRawY + sideRawX * sideRawX) + sideRawZ * sideRawZ);  // src: GUESS (medium)
    float sideX, sideY, sideZ;  // src: GUESS (medium)
    if (sideRawLen <= 0.000001f) {
        sideX = 0.0f;
        sideY = 0.0f;
        sideZ = 0.0f;
    } else {
        sideX = sideRawX * (1.0f / sideRawLen);
        sideY = sideRawY * (1.0f / sideRawLen);
        sideZ = sideRawZ * (1.0f / sideRawLen);
    }
    if ((sideX * sideX + sideY * sideY) + sideZ * sideZ < 0.5f)
        return 0;
    float upRawX = (fwdY * sideZ) - (fwdZ * sideY);  // src: GUESS (medium)
    float upRawY = (fwdZ * sideX) - (fwdX * sideZ);  // src: GUESS (medium)
    float upRawZ = (fwdX * sideY) - (fwdY * sideX);  // src: GUESS (medium)
    float upRawLen = Sqrt((upRawY * upRawY + upRawX * upRawX) + upRawZ * upRawZ);  // src: GUESS (medium)
    float upY, upZ;  // src: GUESS (medium)
    if (upRawLen <= 0.000001f) {
        upY = 0.0f;
        upZ = 0.0f;
    } else {
        upX = (1.0f / upRawLen) * upRawX;
        upY = (1.0f / upRawLen) * upRawY;
        upZ = (1.0f / upRawLen) * upRawZ;
    }
    if ((upX * upX + upY * upY) + upZ * upZ < 0.5f)
        return 0;

    float m[9];  // src: GUESS (medium)
    m[0] = -fwdX;
    m[1] = upX;
    m[2] = sideX;
    m[3] = -fwdY;
    m[4] = upY;
    m[5] = sideY;
    m[6] = -fwdZ;
    m[7] = upZ;
    m[8] = sideZ;

    NiNode* parent = obj->parent;  // src: GUESS (high)
    char scratch[40];  // src: GUESS (medium)
    if (parent) {
        float* r = NiMatrix3_TransposeTimes(&parent->world, scratch, m);  // src: GUESS (medium)
        for (int i = 0; i < 9; ++i)  // src: GUESS (high)
            m[i] = r[i];
    }
    _mm_storeu_ps((float*)&this->local, _mm_loadu_ps(&m[0]));
    long long zero = 0;  // src: GUESS (medium)
    _mm_storeu_ps(&this->local.rotate.entry[1][1], _mm_loadu_ps(&m[4]));
    *(float*)((char*)this + offsetof(NiCamera, local.rotate.entry[2][2])) = m[8];
    // vtbl slot 0x30 = UpdateWorldData(data), slot 0x2F = UpdateWorldBound()
    (*(const NiAVObject_vtbl**)(obj))->UpdateWorldData(obj, &zero);
    (*(const NiAVObject_vtbl**)(obj))->UpdateWorldBound(obj);
    return 1;
}
