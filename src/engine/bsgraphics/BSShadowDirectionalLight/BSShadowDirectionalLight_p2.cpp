// BSShadowDirectionalLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowDirectionalLight.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShadowDirectionalLight.cpp.
#include "array_element.h"
#include "types/BSGeometryListCullingProcess.h"
#include "types/NiRefObject.h"
#include "types/NiLight.h"
#include "types/BSShaderAccumulator.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/NiAVObject.h"
#include "types/NiCamera.h"
#include "types/BSShadowDirectionalLight.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSUtilities.h"
namespace {
// Struct_14157f080_shadowMap: the fields this code uses; src: SHAPE (class not known)
struct Struct_14157f080_shadowMap {
    unsigned char _pad_0[0x40];
    char* camera;                        // 40  src: GUESS (medium)
    char* accumulator;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x90];
    char* cullingProcess;  // E0  src: GUESS (medium)
};
}

namespace {
// Struct_14157f080_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157f080_i {
    unsigned char _pad_0[0x11F];
    signed char doCustomCullPlanes;  // 11F  src: GUESS (low) (field of BSGeometryListCullingProcess)
};
}

namespace {
// Struct_14157f080_data: the fields this code uses; src: SHAPE (27 accesses, class not known)
struct Struct_14157f080_data {
    unsigned char _pad_0[0x40];
    char* camera;                        // 40  src: GUESS (medium)
    char* accumulator;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x7C];
    float texelScale;                        // CC  src: GUESS (medium)
    unsigned int viewportLeft;                 // D0  src: GUESS (medium)
    unsigned int viewportRight;                 // D4  src: GUESS (medium)
    unsigned int viewportTop;                 // D8  src: GUESS (medium)
    unsigned int viewportBottom;                 // DC  src: GUESS (medium)
    char* cullingProcess;                        // E0  src: GUESS (medium)
};
}

namespace {
// Struct_14157f080_ents: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157f080_ents {
    unsigned char _pad_0[0x40];
    char* camera;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x14];
    unsigned char nearPlane[0x8];  // 5C  src: GUESS (medium)
};
}

namespace {
// Struct_14157f080_ents2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157f080_ents2 {
    unsigned char _pad_0[0x6C];
    unsigned char farPlane[0x8];  // 6C  src: GUESS (medium)
};
}

namespace {
// Struct_14157f080_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157f080_x40 {
    unsigned char _pad_0[0x174];
    unsigned char port[0x8];  // 174  src: GUESS (low) (field of NiCamera)
};
}

namespace {
// Struct_14157f080_xe0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157f080_xe0 {
    unsigned char _pad_0[0xAC];
    unsigned char customCullPlanes[0x73];          // AC  src: GUESS (low) (field of BSGeometryListCullingProcess)
    signed char doCustomCullPlanes;                 // 11F  src: GUESS (low) (field of BSGeometryListCullingProcess)
};
}

namespace {
// Struct_14157f080_x48: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14157f080_x48 {
    unsigned char _pad_0[0x12C];
    signed char drawDecals;                 // 12C  src: GUESS (low) (field of BSShaderAccumulator)
    signed char drawBlendedDecals;                 // 12D  src: GUESS (low) (field of BSShaderAccumulator)
    unsigned char _pad_12E[0x1A];
    unsigned long long activeShadowSceneNode;          // 148  src: GUESS (low) (field of BSShaderAccumulator)
    unsigned int renderMode;                // 150  src: GUESS (low) (field of BSShaderAccumulator)
};
}

namespace {
// Struct_14157f080_DAT_1420d94c8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157f080_DAT_1420d94c8 {
    unsigned char _pad_0[0x8];
    unsigned char isFullViewport;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14157f080_planes1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157f080_planes1_el {
    unsigned char plane[0x10];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_planes1_el) == 0x10, "Struct_14157f080_planes1_el layout");
}

namespace {
// Struct_14157f080_DAT_1420d94e0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157f080_DAT_1420d94e0 {
    unsigned char _pad_0[0x8];
    float splitOverlap;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_DAT_1420d94e0) == 0xC, "Struct_14157f080_DAT_1420d94e0 layout");
}

namespace {
// Struct_14157f080_F: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14157f080_F {
    unsigned char _pad_0[0x40];
    unsigned char lightDirection[0x10];          // 40  src: GUESS (medium)
    unsigned int farthestCorner;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    unsigned char viewAxis[0x8];  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_F) == 0x68, "Struct_14157f080_F layout");
}

namespace {
// Struct_14157f080_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_node_2 {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiLight)
};
static_assert(sizeof(Struct_14157f080_node_2) == 0x80, "Struct_14157f080_node_2 layout");
}

namespace {
// Struct_14157f080_c_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_c_2 {
    unsigned char _pad_0[0x48];
    unsigned char local[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiCamera)
};
static_assert(sizeof(Struct_14157f080_c_2) == 0x50, "Struct_14157f080_c_2 layout");
}

namespace {
// Struct_14157f080_viewCamera: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_viewCamera {
    unsigned char _pad_0[0x7C];
    float world;  // 7C  src: GUESS (low) (field of NiCamera)
    unsigned char _pad_80[0x20];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x28];
    float previousWorldX;                        // D4  src: GUESS (medium)
    float previousWorldY;                        // D8  src: GUESS (medium)
    float previousWorldZ;                        // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_viewCamera) == 0xE0, "Struct_14157f080_viewCamera layout");
}

namespace {
// Struct_14157f080_DAT_1420d94f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_DAT_1420d94f8 {
    unsigned char _pad_0[0x8];
    unsigned char isShadowJumpDisabled;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_DAT_1420d94f8) == 0x9, "Struct_14157f080_DAT_1420d94f8 layout");
}

namespace {
// Struct_14157f080_DAT_1420d9468: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_DAT_1420d9468 {
    unsigned char _pad_0[0x8];
    float firstSliceDistance;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_DAT_1420d9468) == 0xC, "Struct_14157f080_DAT_1420d9468 layout");
}

namespace {
// Struct_14157f080_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_this {
    unsigned char _pad_0[0x5A4];
    unsigned char splitEndDistances[0x4];  // 5A4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_this) == 0x5A8, "Struct_14157f080_this layout");
}

namespace {
// Struct_14157f080_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_c {
    unsigned char _pad_0[0x6C];
    float localX;                        // 6C  src: GUESS (medium)
    float localY;                        // 70  src: GUESS (medium)
    float localZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_c) == 0x78, "Struct_14157f080_c layout");
}

namespace {
// Struct_14157f080_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157f080_e {
    unsigned char _pad_0[0x40];
    char* camera;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x84];
    float texelScale;  // CC  src: GUESS (medium)
    unsigned char _pad_D0[0x4];
    unsigned int viewportRight;                 // D4  src: GUESS (medium)
    unsigned int viewportTop;                 // D8  src: GUESS (medium)
    unsigned int viewportBottom;                 // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_e) == 0xE0, "Struct_14157f080_e layout");
}

namespace {
// Struct_14157f080_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157f080_node {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x78];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unkF4;                // F4
};
static_assert(sizeof(Struct_14157f080_node) == 0xF5, "Struct_14157f080_node layout");
}
struct ShadowSceneNode;

// Opaque_14157f080_hull2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157f080_hull2;

// Opaque_14157f080_pts1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157f080_pts1;

// Opaque_14157f080_pts2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157f080_pts2;

namespace {
// Struct_14157f080_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157f080_e2 {
    unsigned char _pad_0[0xD8];
    unsigned int viewportTop;                 // D8  src: GUESS (medium)
    unsigned int viewportBottom;                 // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157f080_e2) == 0xE0, "Struct_14157f080_e2 layout");
}

namespace {
// Struct_14157f080_planes1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157f080_planes1 {
    unsigned char _pad_0[0x60];
    unsigned int activePlanes;                 // 60  src: GUESS (low)
    unsigned int basePlaneMask;                 // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_14157f080_planes1) == 0x68, "Struct_14157f080_planes1 layout");
}

extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" void BSShadowDirectionalLight_BlendSunDirection_81730(BSShadowDirectionalLight* self, float* dir, int oldMoving);  // 141581730
extern "C" float* NiFrustum_ctor_f89f0(float* self, float left, float right, float top, float bottom, float nearD, float farD, bool ortho);  // 140ef89f0
extern "C" void NiCamera_SetViewFrustum(char* cam, const float* frustum);  // 140eefae0
extern "C" void NiAVObject_Update(NiAVObject* obj, void* updateData);  // 140ee0930
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiPlane_ctor_f7430(void* plane);  // 140ef7430
extern "C" char* NiCamera_ctor(void* mem);  // 140eef9a0
extern "C" float* NiPlane_ctor_f74a0(float* out, const float* normal, const float* point);  // 140ef74a0
extern "C" char* BSShaderAccumulator_ctor(void* mem, unsigned type);  // 14151dea0
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1434869a8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_1433362d4[];
extern "C" char DAT_1420d9458[];
extern "C" char DAT_1420d9468[];
extern "C" char DAT_1420d94e0[];
extern "C" char DAT_1420d94c8[];
extern "C" char DAT_1420d94f8[];
extern "C" char DAT_1420d68dc[];
extern "C" char DAT_1420d94b8[];
extern "C" char DAT_1420ced58[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
// u64
namespace {

struct Vec3 {
    float x, y, z;
};

// Retail's inlined ceilf/floorf (cvttss2si + sign-bit fixup), bit-exact.
__forceinline float r_ceil(float x) {
    int i = x;
    if (i != (int)0x80000000 && (float)i != x) {
        i += (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(x))) & 1) ^ 1;
        return i;
    }
    return x;
}
__forceinline float r_floor(float x) {
    int i = x;
    if (i != (int)0x80000000 && (float)i != x) {
        i -= _mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(x))) & 1;
        return i;
    }
    return x;
}
__forceinline float r_sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

__forceinline void mm_init() {
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
}

// NiPointer<T> assignment (refcount at +8, DeleteThis = vtable slot 1).
__forceinline void assign_ref(char** slot, char* nv) {
    char* old = *slot;
    if (old != nv) {
        if (nv) _InterlockedIncrement((volatile long*)&((BSShaderAccumulator*)nv)->_refCount);
        *slot = nv;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((void (*)(char*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
    }
}

// Stack frame of retail, offsets relative to rsp after the prologue (rbp = rsp + 0x100).
// Every object whose address reaches a callee lives here at retail's offset.
#define FR(T, off) (*(T*)(F + (off)))
#define RB(off) (0x100 + (off))

}

// sub_14157f080  name: BSShadowDirectionalLight::UpdateCamerasI  // src: LE_MAP (?UpdateCamerasI@BSShadowDirectionalLight@@MAE_NPBVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSShadowDirectionalLight::UpdateCamera)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14157f080 -- BSShadowDirectionalLight: per-frame cascade (split) camera setup.
// Orients the light camera (self+0x578) from the (optionally smoothed) light direction, projects the main
// camera's frustum corners into it to build the light's culling plane set, then for each of the
// self+0x140 cascades computes near/far split distances, (re)creates the cascade NiCamera / shader
// accumulator, snaps the cascade centre to its texel grid, fits an ortho frustum to the projected corners
// and writes the viewport. Reconstructed from the retail asm (float op order kept exactly; inline
// ceil/floor sequences reproduced bit-exactly; NaN-sensitive compares follow the retail branch forms).
bool BSShadowDirectionalLight::UpdateCamera(NiCamera* viewCamera) {
    SKD_FN(14157f080);
    alignas(16) unsigned char F[0x4e0];

    NiLight* node = this->light;
    if (*(unsigned char*)&node->flags & 1)
        return true;

    Vec3& dir = *(Vec3*)((Struct_14157f080_F*)F)->lightDirection;  // light direction, later cascade camera world X axis
    Vec3& colA = *(Vec3*)((Struct_14157f080_F*)F)->viewAxis;  // main camera world rotate column 0
    unsigned& cnt2 = FR(unsigned, RB(-0x78));
    float* vp = &FR(float, RB(-0x70));  // cascade viewport {l, r, t, b}
    unsigned& cnt1 = FR(unsigned, RB(-0x54));
    float* projOut = &FR(float, RB(-0x50));  // projection outputs (light camera pass)
    Vec3* corners = &FR(Vec3, RB(-0x40));  // 8 frustum corners (relative to the eye)
    u64* upd2 = &FR(unsigned long long, RB(0x20));
    Vec3& center = FR(Vec3, RB(0x28));
    float* vpFull = &FR(float, RB(0x50));
    float* rot = &FR(float, RB(0x60));  // light rotation rows (9 floats, rbp+0x60..0x83)
    Vec3& cascadePoint = FR(Vec3, RB(0x90));
    Vec3& negA = FR(Vec3, RB(0xa0));
    u64* upd1 = &FR(unsigned long long, RB(0x100));
    Vec3& farPt = FR(Vec3, RB(0x128));
    Vec3& cornerPoint = FR(Vec3, RB(0x138));
    Vec3& pos = FR(Vec3, RB(0x148));
    float* split = &FR(float, RB(0x158));
    Vec3& nearPt = FR(Vec3, RB(0x168));
    Struct_14157f080_planes1* planes2 = (Struct_14157f080_planes1*)&FR(unsigned char, RB(0x180));  // 6 NiPlane + 4 dwords (0x70)
    Struct_14157f080_planes1* planes1 = (Struct_14157f080_planes1*)&FR(unsigned char, RB(0x1f0));
    float* proj = &FR(float, RB(0x290));  // [8][3] projected corners (cascade pass)
    float* frust1 = &FR(float, RB(0x350));
    float* frust2 = &FR(float, RB(0x370));
    float* frust3 = &FR(float, RB(0x390));
    float* plTmp1 = &FR(float, RB(0x3b0));
    float* plTmp2 = &FR(float, RB(0x3c0));

    // ---- main camera frustum + rotation columns
    float frRight = viewCamera->viewFrustum.fRight;
    float frTop = viewCamera->viewFrustum.fTop;
    float tNear = viewCamera->viewFrustum.fNear;
    float frFar = viewCamera->viewFrustum.fFar;
    unsigned char ortho = *(unsigned char*)&viewCamera->viewFrustum.bOrtho;
    float cap = *(float*)g_BSShaderManager_Initialize_float_5;
    float s = (cap < frFar) ? cap : frFar;

    const float* m = &((Struct_14157f080_viewCamera*)viewCamera)->world;
    colA.x = m[0];
    colA.y = m[3];
    colA.z = m[6];
    float Bx = m[1], By = m[4], Bz = m[7];
    float Cx = m[2], Cy = m[5], Cz = m[8];
    if (!ortho) {
        Bx = Bx * frTop;
        By = By * frTop;
        Bz = Bz * frTop;
        Cx = Cx * frRight;
        Cy = Cy * frRight;
        Cz = Cz * frRight;
    }

    const float* nm = (const float*)&(*(unsigned char(*)[120])((Struct_14157f080_node_2*)node)->world);
    dir.x = nm[0];
    dir.y = nm[3];
    dir.z = nm[6];

    float* stored = (float*)&this->sunVector;
    NiPoint3_Unitize(stored);

    {
        float dx = ((Struct_14157f080_viewCamera*)viewCamera)->worldX - ((Struct_14157f080_viewCamera*)viewCamera)->previousWorldX;
        float dy = ((Struct_14157f080_viewCamera*)viewCamera)->worldY - ((Struct_14157f080_viewCamera*)viewCamera)->previousWorldY;
        float dz = ((Struct_14157f080_viewCamera*)viewCamera)->worldZ - ((Struct_14157f080_viewCamera*)viewCamera)->previousWorldZ;
        float d = r_sqrt((dx * dx + dy * dy) + dz * dz);
        int oldMoving = this->sunUpdateMode;
        int moving = d > 0.01f;
        this->sunUpdateMode = moving;
        if (((Struct_14157f080_DAT_1420d94f8*)Setting_bDisableShadowJumps_Display)->isShadowJumpDisabled) {
            float timer = this->sunUpdate;
            if (timer > 1.0f || moving == 1) {
                float x = dir.x, y = dir.y, z = dir.z;
                float l = r_sqrt((y * y + x * x) + z * z);
                if (l > 1e-6f) {
                    float inv = 1.0f / l;
                    x = x * inv;
                    y = y * inv;
                    z = z * inv;
                } else {
                    x = 0.0f;
                    y = 0.0f;
                    z = 0.0f;
                }
                dir.z = z;
                dir.y = y;
                dir.x = x;
                stored[0] = x;
                stored[1] = y;
                stored[2] = z;
                *(int*)&this->sunUpdate = 0;
            } else {
                float g = *(float*)fSunStaticTimeUpdateScale_Display;
                float mx = (g > 1e-6f) ? g : 1e-6f;
                this->sunUpdate = *(float*)g_BSShadowDirectionalLight_float / mx + timer;
                dir.x = stored[0];
                dir.y = stored[1];
                dir.z = stored[2];
            }
        } else {
            ::BSShadowDirectionalLight_BlendSunDirection_81730(this, &dir.x, oldMoving);
        }
    }

    // ---- light basis: R = -normalize(G x D), U = -normalize(D x R)
    float Dx = dir.x, Dy = dir.y, Dz = dir.z;
    const float* G = (const float*)NiPoint3_UNIT_Y;
    float cz = Dy * G[0] - Dx * G[1];
    float cy = Dx * G[2] - Dz * G[0];
    float cx = Dz * G[1] - Dy * G[2];
    float rightX, r2, r3;
    {
        float l = r_sqrt((cx * cx + cy * cy) + cz * cz);
        if (l > 1e-6f) {
            float inv = 1.0f / l;
            r3 = inv * cz;
            r2 = inv * cy;
            rightX = inv * cx;
        } else {
            rightX = 0.0f;
            r2 = 0.0f;
            r3 = 0.0f;
        }
    }
    float Rz = -r3, Ry = -r2, Rx = -rightX;
    float crossZ = Dx * Ry - Dy * Rx;
    float crossY = Dz * Rx - Dx * Rz;
    float crossX = Dy * Rz - Dz * Ry;
    float upX, q1, q2;
    {
        float l = r_sqrt((crossX * crossX + crossY * crossY) + crossZ * crossZ);
        if (l > 1e-6f) {
            float inv = 1.0f / l;
            q1 = inv * crossZ;
            q2 = inv * crossY;
            upX = inv * crossX;
        } else {
            upX = 0.0f;
            q1 = 0.0f;
            q2 = 0.0f;
        }
    }
    float Uz = -q1, Uy = -q2, Ux = -upX;

    memset(proj, 0, 0x60);

    // ---- frustum corners: near rectangle at distance s, far rectangle at tNear
    float nCz = -Cz, nCy = -Cy, nCx = -Cx;
    {
        float Azs = colA.z * s, Ays = colA.y * s, Axs = colA.x * s;
        float Bzs = Bz * s, Bys = By * s, Bxs = Bx * s;
        float Czs = Cz * s, Cys = Cy * s, Cxs = Cx * s;
        float nCzs = nCz * s, nCys = nCy * s, nCxs = nCx * s;
        corners[0].x = (Cxs + Bxs) + Axs;
        corners[0].y = (Cys + Bys) + Ays;
        corners[0].z = (Czs + Bzs) + Azs;
        corners[1].x = (Bxs + nCxs) + Axs;
        corners[1].y = (Bys + nCys) + Ays;
        corners[1].z = (Bzs + nCzs) + Azs;
        corners[2].x = (Cxs - Bxs) + Axs;
        corners[2].y = (Cys - Bys) + Ays;
        corners[2].z = (Czs - Bzs) + Azs;
        corners[3].x = Axs + (nCxs - Bxs);
        corners[3].y = (nCys - Bys) + Ays;
        corners[3].z = (nCzs - Bzs) + Azs;
    }
    {
        float t = tNear;
        float Azt = colA.z * t, Ayt = colA.y * t, Axt = colA.x * t;
        float Bzt = Bz * t, Byt = By * t, Bxt = Bx * t;
        float Czt = t * Cz, Cyt = t * Cy, Cxt = Cx * t;
        corners[4].x = Axt + (Bxt + Cxt);
        corners[4].y = (Cyt + Byt) + Ayt;
        corners[4].z = (Czt + Bzt) + Azt;
        float nCzt = nCz * t, nCyt = nCy * t, nCxt = nCx * t;
        corners[5].x = Axt + (Bxt + nCxt);
        corners[5].y = (nCyt + Byt) + Ayt;
        corners[5].z = (nCzt + Bzt) + Azt;
        corners[6].x = Axt + (Cxt - Bxt);
        corners[6].y = (Cyt - Byt) + Ayt;
        corners[6].z = (Czt - Bzt) + Azt;
        corners[7].x = Axt + (nCxt - Bxt);
        corners[7].y = (nCyt - Byt) + Ayt;
        corners[7].z = (nCzt - Bzt) + Azt;
    }

    // ---- orient the light camera
    pos.x = viewCamera->world.translate.x;
    pos.y = viewCamera->world.translate.y;
    pos.z = viewCamera->world.translate.z;
    {
        NiAVObject* lc = (NiAVObject*)this->fullFrustumCamera;
        lc->local.translate.x = pos.x - Dx * 15000.0f;
        lc->local.translate.y = pos.y - Dy * 15000.0f;
        lc->local.translate.z = pos.z - Dz * 15000.0f;
        lc = (NiAVObject*)this->fullFrustumCamera;
        rot[0] = Dx;
        rot[1] = Ux;
        rot[2] = Rx;
        rot[3] = Dy;
        rot[4] = Uy;
        rot[5] = Ry;
        rot[6] = Dz;
        rot[7] = Uz;
        rot[8] = Rz;
        memcpy(&lc->local, rot, 0x24);
    }
    NiFrustum_ctor_f89f0(frust1, 0.0f, 1.0f, 1.0f, 0.0f, 10.0f, 15000.0f, true);
    NiCamera_SetViewFrustum((char*)this->fullFrustumCamera, frust1);
    vp[0] = 0.0f;
    vp[1] = 1.0f;
    vp[2] = 1.0f;
    vp[3] = 0.0f;
    memcpy(&this->fullFrustumCamera->port, vp, 0x10);
    *upd1 = 0;
    NiAVObject_Update(this->fullFrustumCamera, upd1);

    // ---- project the corners into the light camera, hull them, build the light's plane set
    mm_init();
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    Opaque_14157f080_pts1* pts1 = (Opaque_14157f080_pts1*)heap->Allocate(0x40, 8);
    unsigned idx = ((Struct_14157f080_F*)F)->farthestCorner;  // retail reads its slot uninitialised on the first pass
    {
        float maxZ = -3.402823466e+38f;
        int* p = (int*)pts1;
        for (unsigned i = 0; i < 8; ++i) {
            cornerPoint.x = pos.x + corners[i].x;
            cornerPoint.y = pos.y + corners[i].y;
            cornerPoint.z = pos.z + corners[i].z;
            projOut[0] = ((const float*)NiPoint3_ZERO)[0];
            projOut[1] = ((const float*)NiPoint3_ZERO)[1];
            projOut[2] = ((const float*)NiPoint3_ZERO)[2];
            this->fullFrustumCamera->WorldPtToScreenPtNoClip(&cornerPoint.x, &projOut[0], &projOut[1], &projOut[2], 1e-5f);
            p[0] = r_ceil(projOut[0]);
            p[1] = r_ceil(projOut[1]);
            if (projOut[2] > maxZ) {
                idx = i;
                maxZ = projOut[2];
            }
            p += 2;
        }
    }
    ((Struct_14157f080_F*)F)->farthestCorner = idx;
    char* hull1 = (char*)heap->Allocate(0x20, 8);
    FR(char*, RB(0x260)) = hull1;
    cnt1 = 0;
    BSUtilities::GenerateConvexHull2D(heap, 8, (int*)pts1, &cnt1, (long long)hull1);
    for (int k = 0; k < 6; ++k)
        NiPlane_ctor_f7430(ARRAY_ELEMENT(Struct_14157f080_planes1_el, planes1, k));
    planes1->activePlanes = 0x3f;
    planes1->basePlaneMask = 0x3f;
    this->ComputeCullingPlanesFromHull(planes1, &corners[0].x, (const unsigned int*)hull1, cnt1, &dir.x, &pos.x, idx);
    for (unsigned i = 0; i < this->fullFrustumCullingProcessArray.size; ++i) {
        char* e = ((char*)this->fullFrustumCullingProcessArray.items[i]);
        memcpy(&((BSGeometryListCullingProcess*)e)->customCullPlanes, planes1, 0x70);
        *(char*)&((Struct_14157f080_i*)this->fullFrustumCullingProcessArray.items[i])->doCustomCullPlanes = 1;
    }
    heap->Deallocate((unsigned long long)pts1);
    heap->Deallocate((unsigned long long)hull1);

    // ---- cascade split distances
    unsigned res = *(unsigned*)g_BSShadowDirectionalLight_UpdateCamerasI_int;
    FR(unsigned, RB(0x3c)) = res;
    unsigned n = this->shadowMapCount;
    {
        float g = *(float*)fShadowDistance_Display;
        float h = ((Struct_14157f080_DAT_1420d9468*)Setting_fFirstSliceDistance_Display)->firstSliceDistance;
        h = (h > 500.0f) ? h : 500.0f;
        float a = g / (float)n;
        a = (a < h) ? a : h;
        split[0] = a / g;
        if (n > 1) {
            float inv = 1.0f / (float)(n - 1);
            float baseSplit = split[0];
            for (unsigned k = 1;;) {
                split[k] = ((1.0f - baseSplit) * (float)k) * inv + baseSplit;
                ++k;
                if (k >= n) break;
                baseSplit = split[0];
            }
        }
    }

    if (n != 0) {
        float ratio = s / tNear;
        float range = s - tNear;
        vpFull[0] = 0.0f;
        vpFull[1] = 1.0f;
        vpFull[2] = 1.0f;
        vpFull[3] = 0.0f;
        vp[0] = 0.0f;
        float resF = res;
        float invRes = 1.0f / resF;
        float nearD = tNear;
        unsigned i = 0;
        do {
            float sp = split[i];
            float pw = crt_powf(ratio, sp);
            ((float*)(&this->shadowMapSplitDistances))[i] = nearD;
            *ARRAY_ELEMENT(float, (((Struct_14157f080_this*)this)->splitEndDistances), i) =
                (((range * sp + tNear) + pw * tNear) * 0.5f) + ((Struct_14157f080_DAT_1420d94e0*)Setting_fSplitOverlap_Display)->splitOverlap;
            unsigned long long eo = (unsigned long long)i * 0xf0;

            // cascade camera
            if (((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera == 0) {
                unsigned savedTag = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x1d;
                mm_init();
                void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, false);
                char* c = mem ? NiCamera_ctor(mem) : 0;
                assign_ref((char**)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera, c);
                core1_tlsAllocTag = savedTag;
            }
            *upd2 = 0;
            {
                char* c = ((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera;
                memcpy(&((NiAVObject*)c)->local, rot, 0x24);
                c = ((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera;
                ((void (*)(char*, void*))(*(const NiAVObject_vtbl**)c)->UpdateWorldData)(c, upd2);
            }
            char* ents = (char*)this->shadowMapDataList.data;
            const float* W = (const float*)(((Struct_14157f080_ents*)((char*)ents + eo))->camera + 0x7c);
            float axisZx = W[2], w12 = W[5], w22 = W[8], w01 = W[1], w11 = W[4], w21 = W[7];
            float axisXx = W[0], w10 = W[3], w20 = W[6];
            dir.x = axisXx;
            dir.y = w10;
            dir.z = w20;

            // near / far planes along the view axis
            {
                float nd = *ARRAY_ELEMENT(float, (&this->shadowMapSplitDistances), i);
                nearPt.x = nd * colA.x + ((Struct_14157f080_viewCamera*)viewCamera)->worldX;
                nearPt.y = nd * colA.y + ((Struct_14157f080_viewCamera*)viewCamera)->worldY;
                nearPt.z = nd * colA.z + ((Struct_14157f080_viewCamera*)viewCamera)->worldZ;
                float* pl = NiPlane_ctor_f74a0(plTmp1, &colA.x, &nearPt.x);
                memcpy((char*)&((Struct_14157f080_ents*)((char*)ents + eo))->nearPlane[0], pl, 0x10);
            }
            {
                float fd = *ARRAY_ELEMENT(float, (&this->shadowMapSplitDistances[12]), i);
                farPt.x = fd * colA.x + ((Struct_14157f080_viewCamera*)viewCamera)->worldX;
                farPt.y = fd * colA.y + ((Struct_14157f080_viewCamera*)viewCamera)->worldY;
                farPt.z = fd * colA.z + ((Struct_14157f080_viewCamera*)viewCamera)->worldZ;
                negA.x = -colA.x;
                negA.y = -colA.y;
                negA.z = -colA.z;
                char* ents2 = (char*)this->shadowMapDataList.data;
                float* pl = NiPlane_ctor_f74a0(plTmp2, &negA.x, &farPt.x);
                memcpy((char*)&((Struct_14157f080_ents2*)((char*)ents2 + eo))->farPlane[0], pl, 0x10);
            }

            // corners: the previous far rectangle becomes the near one, new far rectangle at far[i]
            memcpy(&corners[0], &corners[4], 0x30);
            {
                float f = *ARRAY_ELEMENT(float, (((Struct_14157f080_this*)this)->splitEndDistances), i);
                float fAz = f * colA.z, fAy = f * colA.y, fAx = f * colA.x;
                corners[4].x = (Cx + Bx) * f + fAx;
                corners[4].y = (Cy + By) * f + fAy;
                corners[4].z = (Cz + Bz) * f + fAz;
                corners[5].x = (Bx + nCx) * f + fAx;
                corners[5].y = (By + nCy) * f + fAy;
                corners[5].z = (Bz + nCz) * f + fAz;
                corners[6].x = fAx + (f * Cx - f * Bx);
                corners[6].y = (f * Cy - f * By) + fAy;
                corners[6].z = (f * Cz - f * Bz) + fAz;
                corners[7].x = fAx + (f * nCx - f * Bx);
                corners[7].y = (nCy * f - f * By) + fAy;
                corners[7].z = (nCz * f - f * Bz) + fAz;
            }

            // snap the cascade centre to its texel grid
            float texelScale = ((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->texelScale;
            float px = ((Struct_14157f080_viewCamera*)viewCamera)->worldX, py = ((Struct_14157f080_viewCamera*)viewCamera)->worldY;
            float a, b, snapZ;
            if (texelScale >= 1.0f) {
                float k = (float)(unsigned)texelScale;
                float ik = 1.0f / k;
                snapZ = r_floor(((w12 * py + axisZx * px) + w22 * *(float*)((char*)viewCamera + offsetof(NiCamera, world.translate.z))) * ik) * k;
                b = r_floor(((w11 * ((Struct_14157f080_viewCamera*)viewCamera)->worldY + w01 * px) + w21 * ((Struct_14157f080_viewCamera*)viewCamera)->worldZ) * ik) * k;
                a = r_floor(((w10 * ((Struct_14157f080_viewCamera*)viewCamera)->worldY + axisXx * px) + w20 * ((Struct_14157f080_viewCamera*)viewCamera)->worldZ) * ik) * k;
            } else {
                float k = (float)(unsigned)(1.0f / texelScale);
                float floorZ = r_floor(((w12 * py + axisZx * px) + w22 * *(float*)((char*)viewCamera + offsetof(NiCamera, world.translate.z))) * k);
                float ik = 1.0f / k;
                snapZ = ik * floorZ;
                b = ik * r_floor(((w11 * ((Struct_14157f080_viewCamera*)viewCamera)->worldY + w01 * px) + w21 * ((Struct_14157f080_viewCamera*)viewCamera)->worldZ) * k);
                a = ik * r_floor(((w10 * ((Struct_14157f080_viewCamera*)viewCamera)->worldY + axisXx * px) + w20 * ((Struct_14157f080_viewCamera*)viewCamera)->worldZ) * k);
            }
            float cZ = (w22 * snapZ + w21 * b) + w20 * a;
            float cY = (w12 * snapZ + w11 * b) + w10 * a;
            float cX = (w01 * b + axisZx * snapZ) + axisXx * a;
            center.x = cX;
            center.y = cY;
            center.z = cZ;
            {
                Struct_14157f080_c* c = (Struct_14157f080_c*)((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera;
                c->localX = cX - axisXx * 15000.0f;
                c->localY = cY - w10 * 15000.0f;
                c->localZ = cZ - w20 * 15000.0f;
                c = (Struct_14157f080_c*)((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera;
                memcpy(((Struct_14157f080_c_2*)c)->local, rot, 0x24);
            }
            NiFrustum_ctor_f89f0(frust2, 0.0f, 1.0f, 1.0f, 0.0f, 10.0f, 15000.0f, true);
            NiCamera_SetViewFrustum(((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera, frust2);
            memcpy((char*)&((Struct_14157f080_x40*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->camera))->port[0], vpFull, 0x10);
            NiAVObject_Update((NiAVObject*)(((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera), upd2);

            // project the cascade corners into the cascade camera
            mm_init();
            ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
            FR(void*, RB(-0x80)) = heap2;
            Opaque_14157f080_pts2* pts2 = (Opaque_14157f080_pts2*)heap2->Allocate(0x40, 8);
            float minX = 3.402823466e+38f, minY = 3.402823466e+38f, minZ = 3.402823466e+38f;
            float maxX = -3.402823466e+38f, maxY = -3.402823466e+38f, maxZ = -3.402823466e+38f;
            {
                unsigned id = ((Struct_14157f080_F*)F)->farthestCorner;
                int* p = (int*)pts2;
                for (unsigned j = 0; j < 8; ++j) {
                    float* o = proj + j * 3;
                    cascadePoint.x = cX + corners[j].x;
                    cascadePoint.y = cY + corners[j].y;
                    cascadePoint.z = cZ + corners[j].z;
                    ((NiCamera*)((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera)->WorldPtToScreenPtNoClip(&cascadePoint.x, &o[0], &o[1], &o[2], 1e-5f);
                    p[0] = r_ceil(o[0]);
                    p[1] = r_ceil(o[1]);
                    float x = o[0], y = o[1], z = o[2];
                    minX = (x < minX) ? x : minX;
                    minY = (y < minY) ? y : minY;
                    minZ = (z < minZ) ? z : minZ;
                    float nX = (x > maxX) ? x : maxX;
                    float nY = (y > maxY) ? y : maxY;
                    float nZ = (z > maxZ) ? z : maxZ;
                    if (z > maxZ)
                        id = j;
                    if (minX >= x) minX = x;
                    if (minY >= y) minY = y;
                    if (minZ >= z) minZ = z;
                    maxX = nX;
                    if (!(maxX > x)) maxX = x;
                    maxY = nY;
                    if (!(maxY > y)) maxY = y;
                    maxZ = nZ;
                    if (!(maxZ > z)) maxZ = z;
                    p += 2;
                }
                ((Struct_14157f080_F*)F)->farthestCorner = id;
            }
            Opaque_14157f080_hull2* hull2 = (Opaque_14157f080_hull2*)heap2->Allocate(0x20, 8);
            cnt2 = 0;
            BSUtilities::GenerateConvexHull2D(heap2, 8, (int*)pts2, &cnt2, (long long)hull2);
            for (int k = 0; k < 6; ++k)
                NiPlane_ctor_f7430(ARRAY_ELEMENT(Struct_14157f080_planes1_el, planes2, k));
            planes2->activePlanes = 0x3f;
            planes2->basePlaneMask = 0x3f;
            // retail passes the first pass's (already freed) hull buffer here, not hull2
            this->ComputeCullingPlanesFromHull(planes2, &corners[0].x, (const unsigned int*)FR(char*, RB(0x260)), cnt2, &dir.x, &center.x, ((Struct_14157f080_F*)F)->farthestCorner);
            memcpy((char*)&((Struct_14157f080_xe0*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->cullingProcess))->customCullPlanes[0], planes2, 0x70);
            *(char*)&((Struct_14157f080_xe0*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->cullingProcess))->doCustomCullPlanes = 1;
            heap2->Deallocate((unsigned long long)pts2);
            heap2->Deallocate((unsigned long long)hull2);

            float farZ = maxZ * 14980.0f + 20.0f;
            float nearZ = minZ * 14980.0f - 20.0f;
            *(unsigned*)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->viewportLeft = 0;
            *(unsigned*)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->viewportRight = FR(unsigned, RB(0x3c));
            *(unsigned*)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->viewportBottom = 0;
            *(unsigned*)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->viewportTop = FR(unsigned, RB(0x3c));

            if (!((Struct_14157f080_DAT_1420d94c8*)Setting_bDirShadowMapFullViewPort_Display)->isFullViewport) {
                bool snapped = false;
                int dxi = r_floor(maxX - minX);
                int dyi = r_floor(maxY - minY);
                unsigned short largestExtent = ((unsigned short)dxi > (unsigned short)dyi) ? (unsigned short)dxi
                                                                                 : (unsigned short)dyi;
                float w = (float)(int)largestExtent;
                float* sc = (float*)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->texelScale;
                if (w > resF * *sc) {
                    float q = w * invRes;
                    *sc = r_ceil(q);
                    sc = (float*)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->texelScale;
                    if (!(1.0f < *sc || 1.0f > *sc) && !(q >= 0.5f))
                        *sc = 1.0f / r_floor(resF / w);
                } else if (!(w * invRes >= 1.0f)) {
                    *sc = r_floor(resF / w);
                    snapped = true;
                }
                Struct_14157f080_e* e = (Struct_14157f080_e*)((char*)this->shadowMapDataList.data + eo);
                float kk = (float)(unsigned)e->texelScale;
                float ik = 1.0f / kk;
                if (snapped) {
                    maxX = r_ceil(kk * maxX) * ik;
                    minX = r_floor(kk * minX) * ik;
                    maxY = r_ceil(kk * maxY) * ik;
                    minY = r_floor(kk * minY) * ik;
                } else {
                    maxX = r_ceil(ik * maxX) * kk;
                    minX = r_floor(ik * minX) * kk;
                    maxY = r_ceil(ik * maxY) * kk;
                    minY = r_floor(ik * minY) * kk;
                }
                int ex = r_floor(maxX - minX);
                int ey = r_floor(maxY - minY);
                float mul = snapped ? kk : ik;
                e->viewportRight = (unsigned short)(int)r_ceil((float)(int)(unsigned short)ex * mul);
                unsigned short hh = (unsigned short)(int)r_ceil((float)(int)(unsigned short)ey * mul);
                Struct_14157f080_e2* entryView = (Struct_14157f080_e2*)((char*)this->shadowMapDataList.data + eo);
                entryView->viewportTop = (unsigned)hh + entryView->viewportBottom;
            }

            NiFrustum_ctor_f89f0(frust3, minX, maxX, maxY, minY, nearZ, farZ, true);
            NiCamera_SetViewFrustum(((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera, frust3);
            {
                Struct_14157f080_e* e = (Struct_14157f080_e*)((char*)this->shadowMapDataList.data + eo);
                float v = (float)e->viewportRight * invRes;
                vp[1] = (v > 1.0f) ? 1.0f : v;
                vp[3] = (float)e->viewportBottom * invRes;
                v = (float)e->viewportTop * invRes;
                vp[2] = (v > 1.0f) ? 1.0f : v;
                memcpy(e->camera + 0x174, vp, 0x10);
            }
            NiAVObject_Update((NiAVObject*)(((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->camera), upd2);

            // cascade shader accumulator
            if (((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->accumulator == 0) {
                unsigned savedTag = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x1d;
                mm_init();
                void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, false);
                BSShaderAccumulator* acc = (BSShaderAccumulator*)(mem ? BSShaderAccumulator_ctor(mem, 0x63) : 0);
                assign_ref((char**)&((Struct_14157f080_data*)((char*)this->shadowMapDataList.data + eo))->accumulator, (char*)acc);
                *(unsigned*)&((Struct_14157f080_x48*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->accumulator))->renderMode = 0xe;
                *(char*)&((Struct_14157f080_x48*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->accumulator))->drawDecals = 0;
                *(char*)&((Struct_14157f080_x48*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->accumulator))->drawBlendedDecals = 1;
                core1_tlsAllocTag = savedTag;
            }
            ((Struct_14157f080_x48*)(((Struct_14157f080_shadowMap*)((char*)this->shadowMapDataList.data + eo))->accumulator))->activeShadowSceneNode =
                (unsigned long long)g_pMainShadowSceneNode;

            nearD = *ARRAY_ELEMENT(float, (((Struct_14157f080_this*)this)->splitEndDistances), i) - ((Struct_14157f080_DAT_1420d94e0*)Setting_fSplitOverlap_Display)->splitOverlap * 2.0f;
            ++i;
        } while (i < this->shadowMapCount);
    }
    this->clipSpacePlanesReady = 0;
    return true;
}
