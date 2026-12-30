// BSOcclusionPlane: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOcclusionPlane.h
#include "types/Struct_140fe8640.h"
#include "types/MemoryManager.h"
#include "types/BSOcclusionShape.h"
#include "types/BSOcclusionPlane.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/NiObject.h"
#include <windows.h>
#include <math.h>
#include "skd_ints.h"
#include "types/BSPortal.h"
#include "types/Struct_140fdb980.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe93c0_zeroed: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_140fe93c0_zeroed {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_140fe88c0_out: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140fe88c0_out {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_140fe9120_zeroed: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_140fe9120_zeroed {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_140fe99a0_tri: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140fe99a0_tri {
    unsigned char _pad_0[0xC];
    unsigned char pointB[0x4];  // +0C  src: GUESS (medium)
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140fe93c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe93c0_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140fe93c0_src) == 0x24, "Struct_140fe93c0_src layout");
}

namespace {
// Struct_140fe8640_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe8640_this {
    unsigned char _pad_0[0x100];
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
};
static_assert(sizeof(Struct_140fe8640_this) == 0x118, "Struct_140fe8640_this layout");
}

namespace {
// Struct_140fe8770_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe8770_this {
    unsigned char _pad_0[0x30];
    float heightAxisY;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x8];
    float heightAxisZ;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fe8770_this) == 0x40, "Struct_140fe8770_this layout");
}

namespace {
// Struct_140fe93c0_frustum: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe93c0_frustum {
    unsigned char _pad_0[0x60];
    unsigned int activePlanes;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe93c0_frustum) == 0x64, "Struct_140fe93c0_frustum layout");
}

namespace {
// Struct_140fe8330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe8330_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    float translationX;                        // 10  src: GUESS (medium)
    float translationY;                        // 14  src: GUESS (medium)
    float translationZ;                        // 18  src: GUESS (medium)
    unsigned char rotation[0x10];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSOcclusionPlane)
    unsigned char rotationRowY[0x10];          // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationZz;                 // 3C  src: GUESS (medium)
    unsigned int cullResult;                 // 40  src: GUESS (low) (field of BSOcclusionPlane)
    unsigned char updateFacesOrVertices;                // 44  src: GUESS (low) (field of BSOcclusionPlane)
    unsigned char _pad_45[0x3];
    unsigned int width;                 // 48  src: GUESS (medium)
    unsigned int height;                 // 4C  src: GUESS (medium)
    unsigned char cachedPlanes[0x60];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSOcclusionPlane)
    unsigned int activePlanes;                 // B0  src: GUESS (medium)
    unsigned int planeStates;                 // B4  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    unsigned long long cachedVertices;           // C0  src: GUESS (low) (field of BSOcclusionPlane)
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned char _pad_F0[0x4];
    unsigned char twoSided;  // F4  src: GUESS (low) (field of BSOcclusionPlane)
    unsigned char _pad_F5[0x3];
    unsigned long long linkedPlanes;           // F8  src: GUESS (low) (field of BSOcclusionPlane)
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
};
static_assert(sizeof(Struct_140fe8330_obj) == 0x118, "Struct_140fe8330_obj layout");
}

// Opaque_140fe8a60_eye__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe8a60_eye__p;

// Opaque_140fe8330_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe8330_cloning;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int sub_140fdb610(char* a, char* b);
extern "C" void BSOcclusionShape_ctor(BSOcclusionShape* p);  // 140fdb650
extern "C" void NiPlane_ctor_f7430(void* p);  // 140ef7430
extern "C" char DAT_141a6dda8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a6baa8[];
extern "C" {
void* NiPlane_ctor_f74f0(void*, const void*, const void*, const void*);
}
namespace {
struct V3 {
    float x, y, z;
    __forceinline V3& operator=(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct Pt : V3 {
    __forceinline Pt() {
        x = 0;
        y = 0;
        z = 0;
    }
};
struct Plane {
    V3 n;
    float d;
    __forceinline Plane& operator=(const Plane& o) {
        n = o.n;
        d = o.d;
        return *this;
    }
};
}
extern "C" void BSOcclusionPlane_UpdateFrustumPlanes(BSOcclusionPlane*, void*);  // 140fe8a60
extern "C" char DAT_14332de60[];
extern "C" char BSOcclusionShape_TestQuadVisible(void* ctx, void* pts, void* out);  // 140fdb980
namespace {
struct Pt_140fe8fe0 {
    float x, y, z;
    Pt_140fe8fe0() : x(0), y(0), z(0) {}
    Pt_140fe8fe0(float a, float b, float c) : x(a), y(b), z(c) {}
    Pt_140fe8fe0& operator=(const Pt_140fe8fe0& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Pt_140fe8fe0 operator-(const Pt_140fe8fe0& o) const { return Pt_140fe8fe0(x - o.x, y - o.y, z - o.z); }
};
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" float crt_cosf(float);  // 1415a98e8
// cosf
namespace {
__forceinline float fabs_(float x) { return x < 0.0f ? -x : x; }
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
namespace {
struct B48 {
    char b[48];
};
}
namespace {
// Struct_140fe9120_cornerSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe9120_cornerSrc {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140fe9120_cornerSrc) == 0x24, "Struct_140fe9120_cornerSrc layout");
}
namespace {
// Struct_140fe9120_frustum: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe9120_frustum {
    unsigned char _pad_0[0x60];
    unsigned int activeMask;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140fe9120_frustum) == 0x68, "Struct_140fe9120_frustum layout");
}
struct BSOcclusionPlane;
namespace {
// Struct_140fe99a0_pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe99a0_pos {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fe99a0_pos) == 0x28, "Struct_140fe99a0_pos layout");
}
struct Pt_140fe99a0;
namespace {
struct Blk {
    __m128i v22[6];
    int v23, v24, v25, v26;
};
}
// sub_140fe84d0: call sub_140fdb610(a1,a2), copy double +0x48 from a1 to a2, set byte a2+0x44=1, return call result
namespace {
// Struct_140fe84d0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe84d0_dst {
    unsigned char _pad_0[0x44];
    unsigned char updateFacesOrVertices;  // 44  src: GUESS (low) (field of BSOcclusionPlane)
    unsigned char _pad_45[0x3];
    double size;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe84d0_dst) == 0x50, "Struct_140fe84d0_dst layout");
}
namespace {
// Struct_140fe84d0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe84d0_src {
    unsigned char _pad_0[0x48];
    double size;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe84d0_src) == 0x50, "Struct_140fe84d0_src layout");
}

// sub_140fe8330  name: BSOcclusionPlane::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fe8330: allocate and initialise a BSOcclusionPlane (0x118 bytes), link it to a1, return it.
NiObject* BSOcclusionPlane::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140fe8330);
    Opaque_140fe8330_cloning* cloning = (Opaque_140fe8330_cloning*)cloning__p;
    Struct_140fe8330_obj* obj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSOcclusionPlane* mem = (BSOcclusionPlane*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x118, 0, false);  // src: GUESS (medium) allocation of 0x118 bytes
    obj = (Struct_140fe8330_obj*)mem;
    if (mem) {
        BSOcclusionShape_ctor(mem);
        obj->vtbl = BSOcclusionPlane_vftable;  // vtable of the new plane
        char* planeEntry = (char*)&obj->cachedPlanes;  // src: GUESS (low)
        u64 remaining = 6;  // src: GUESS (high)
        do {
            NiPlane_ctor_f7430(planeEntry);
            planeEntry += 0x10;
            remaining--;
        } while (remaining);
        obj->activePlanes = 0x3f;
        obj->planeStates = 0x3f;
        obj->cachedVertices = 0;
        obj->unkC8 = 0;
        obj->unkD0 = 0;
        obj->unkD8 = 0;
        obj->unkE0 = 0;
        obj->unkE8 = 0;
        obj->translationX = NiPoint3_ZERO;  // translation
        obj->translationY = g_HighProcessData_ctor_float;
        obj->translationZ = g_HighProcessData_ctor_float_2;
        obj->width = 0x42480000;  // size (50.0f)
        obj->height = 0x42480000;
        _mm_storeu_ps((float*)&obj->rotation, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));  // rotation
        _mm_storeu_ps((float*)&obj->rotationRowY, _mm_loadu_ps((const float*)g_Sun_Update_float));
        obj->rotationZz = g_Sun_Update_float_2;
        obj->cullResult = 0;  // unk40
        obj->twoSided = 1;
        obj->linkedPlanes = 0;
        obj->unk100 = 0;
        obj->unk108 = 0;
        obj->unk110 = 0;
    } else {
        obj = 0;
    }
    ((unsigned int (*)(char*, char*, char*))sub_140fdb610)((char*)this, (char*)obj, (char*)cloning);
    *(unsigned long long*)&obj->width = *(unsigned long long*)&this->size.x;  // copy size from source
    obj->updateFacesOrVertices = 1;  // updateFacesOrVertices
    return (NiObject*)(obj);  // src: GUESS (low)
}

// sub_140fe8640  name: BSOcclusionPlane::BSOcclusionPlane  // src: LE_MAP (??0BSOcclusionPlane@@QAE@ABVNiPoint3@@ABVNiPoint2@@ABVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe8640: BSOcclusionPlane ctor (BSOcclusionShape base init, copies from args, 6 sub-object inits, zeroes defaults).
BSOcclusionPlane* BSOcclusionPlane::Construct_140fe8640(unsigned int* bounds /* src: GUESS (low) */, double* scale /* src: GUESS (low) */, Struct_140fe8640* extents /* src: GUESS (low) */) {
    SKD_FN(140fe8640);
    // Base-class init first, then this class's vtable is installed.
    NiObject_ctor(this);
    *(void**)this = BSOcclusionShape_vftable;
    *(unsigned int*)&this->translation.x = bounds[0];
    *(unsigned int*)&this->translation.y = bounds[1];
    *(unsigned int*)&this->translation.z = bounds[2];
    _mm_storeu_si128((__m128i*)&this->rotation, _mm_loadu_si128((const __m128i*)extents));
    _mm_storeu_si128((__m128i*)&this->rotation.entry[1][1], _mm_loadu_si128((const __m128i*)&extents->unk10));  // src: GUESS (confidence: medium) (read off the code: member none)
    *(unsigned int*)&this->rotation.entry[2][2] = extents->unk20;
    *(unsigned char*)&this->updateFacesOrVertices = 1;
    *(unsigned int*)&this->cullResult = 0;
    // Derived vtable replaces the base one.
    *(void**)this = BSOcclusionPlane_vftable;
    *(double*)&this->size.x = *scale;
    char* subObj = (char*)&this->cachedPlanes;  // src: GUESS (medium)
    int remaining = 6;  // src: GUESS (medium)
    // Six embedded 16-byte sub-objects, each initialised in turn.
    do {
        NiPlane_ctor_f7430(subObj);
        subObj += 0x10;
        --remaining;
    } while (remaining);
    this->cachedPlanes.activePlanes = 0x3F;
    this->cachedPlanes.basePlaneStates = 0x3F;
    *(unsigned long long*)&this->cachedVertices[0].x = 0;
    *(unsigned long long*)&this->cachedVertices[0].z = 0;
    *(unsigned long long*)&this->cachedVertices[1].y = 0;
    *(unsigned long long*)&this->cachedVertices[2].x = 0;
    *(unsigned long long*)&this->cachedVertices[2].z = 0;
    *(unsigned long long*)&this->cachedVertices[3].y = 0;
    this->twoSided = 1;
    *(unsigned int*)&this->cullResult = 0;
    *(unsigned long long*)&this->linkedPlanes = 0;
    ((Struct_140fe8640_this*)this)->unk100 = 0;
    ((Struct_140fe8640_this*)this)->unk108 = 0;
    ((Struct_140fe8640_this*)this)->unk110 = 0;
    return this;
}

// sub_140fe8770  name: BSOcclusionPlane::UpdateVertices  // src: LE_MAP (?UpdateVertices@BSOcclusionPlane@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe8770: if the dirty flag at +0x44 is set, recompute the derived bounds at +0xc0..+0xe4 from the base at +0x10 and clear the flag.
void BSOcclusionPlane::UpdateVertices() {
    SKD_FN(140fe8770);
    if (this->updateFacesOrVertices) {
        // Rotation terms are read as raw floats at +0x1c..+0x3c; the header types that range as bytes.
        float sizeY = this->size.y;  // src: GUESS (medium)
        float yAxisA = sizeY * this->rotation.entry[0][2];  // src: GUESS (low)
        float yAxisB = sizeY * ((Struct_140fe8770_this*)this)->heightAxisY;  // src: GUESS (low)
        sizeY = sizeY * ((Struct_140fe8770_this*)this)->heightAxisZ;
        float sizeX = this->size.x;  // src: GUESS (medium)
        float xAxisA = sizeX * *(float*)((char*)this + offsetof(BSOcclusionPlane, rotation.entry[0][0]));  // src: GUESS (low)
        float xAxisB = sizeX * *(float*)&this->rotation.entry[1];  // src: GUESS (low)
        sizeX = sizeX * *(float*)&this->rotation.entry[2];
        float sumA = yAxisA + xAxisA;  // src: GUESS (medium)
        xAxisA = xAxisA - yAxisA;  // src: GUESS (medium)
        float sumB = yAxisB + xAxisB;  // src: GUESS (medium)
        xAxisB = xAxisB - yAxisB;  // src: GUESS (medium)
        yAxisA = sizeY + sizeX;  // src: GUESS (medium)
        sizeX = sizeX - sizeY;  // src: GUESS (medium)
        // Corner offsets: each axis pair gives a +/- extent around translation.
        this->cachedVertices[3].x = this->translation.x - xAxisA;
        this->cachedVertices[3].y = this->translation.y - xAxisB;
        this->cachedVertices[3].z = this->translation.z - sizeX;
        this->cachedVertices[2].x = this->translation.x - sumA;
        this->cachedVertices[2].y = this->translation.y - sumB;
        this->cachedVertices[2].z = this->translation.z - yAxisA;
        this->cachedVertices[1].x = xAxisA + this->translation.x;
        this->cachedVertices[1].y = xAxisB + this->translation.y;
        this->cachedVertices[1].z = sizeX + this->translation.z;
        this->cachedVertices[0].x = sumA + this->translation.x;
        this->cachedVertices[0].y = sumB + this->translation.y;
        this->cachedVertices[0].z = yAxisA + this->translation.z;
        this->updateFacesOrVertices = false;
    }
}

// sub_140fe8a60  name: BSOcclusionPlane::UpdateFrustumPlanes  // src: FO4_PDB (order: between 140fe8330 and 140fe8d40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 685, here 730)
// sub_140fe8a60 -- rebuild the 5 culling planes of a portal/occlusion volume from its 4 corner
//   points (refreshed by sub_140fe8770, then memcpy_s'd from +0xc0) and the eye point: the
//   winding is chosen so the near plane (+0x50) faces the eye; side planes (+0x70,+0x80,+0x90,
//   +0xa0) are built through the eye (sub_140ef74f0 = NiPlane from 3 points). All 6 plane bits
//   are enabled (+0xb0 = 0x3f), bit 1 is then cleared, and bits 2..5 are cleared for each side
//   whose disable byte (+0xf0..+0xf3) is 1.
void BSOcclusionPlane::UpdateFrustumPlanes(Opaque_140fe8a60_eye__p* eye__p) {
    SKD_FN(140fe8a60);
    const Pt* eye /* src: GUESS (high) */ = (const Pt*)eye__p;
    Pt corners[4];  // src: GUESS (high) -- 4 volume corners copied from +0xc0
    this->UpdateVertices();
    memcpy_s(corners, sizeof(corners), &this->cachedVertices[0], sizeof(corners));
    this->cachedPlanes.activePlanes = 0x3f;
    Plane scratch;  // src: GUESS (medium) -- output slot reused for each sub_140ef74f0 call
    Plane plane;  // src: GUESS (medium) -- candidate plane used to pick the winding
    NiPlane_ctor_f74f0(&plane, &corners[0], &corners[1], &corners[2]);
    if (plane.n.x * eye->x + plane.n.y * eye->y + plane.n.z * eye->z - plane.d > 0.0f) {
        *(Plane*)&this->cachedPlanes.cullingPlanes[0] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[1], &corners[0], &corners[2]);  // src: GUESS (confidence: medium) (read off the code: member none)
        this->cachedPlanes.activePlanes &= ~2u;
        *(Plane*)&this->cachedPlanes.cullingPlanes[2] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[1], &corners[0], eye);
        *(Plane*)&this->cachedPlanes.cullingPlanes[3] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[3], &corners[2], eye);
        *(Plane*)&this->cachedPlanes.cullingPlanes[4] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[0], &corners[3], eye);
        *(Plane*)&this->cachedPlanes.cullingPlanes[5] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[2], &corners[1], eye);
    } else {
        *(Plane*)&this->cachedPlanes.cullingPlanes[0] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[0], &corners[1], &corners[2]);
        this->cachedPlanes.activePlanes &= ~2u;
        *(Plane*)&this->cachedPlanes.cullingPlanes[2] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[0], &corners[1], eye);
        *(Plane*)&this->cachedPlanes.cullingPlanes[3] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[2], &corners[3], eye);
        *(Plane*)&this->cachedPlanes.cullingPlanes[4] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[3], &corners[0], eye);
        *(Plane*)&this->cachedPlanes.cullingPlanes[5] = *(Plane*)NiPlane_ctor_f74f0(&scratch, &corners[1], &corners[2], eye);
    }
    if ((char)this->disabledPlanes[0] == 1) this->cachedPlanes.activePlanes &= ~4u;
    if ((char)this->disabledPlanes[1] == 1) this->cachedPlanes.activePlanes &= ~8u;
    if ((char)this->disabledPlanes[2] == 1) this->cachedPlanes.activePlanes &= ~0x10u;
    if ((char)this->disabledPlanes[3] == 1) this->cachedPlanes.activePlanes &= ~0x20u;
}

// sub_140fe8d40  name: BSOcclusionPlane::GetFrustumPlanes  // src: FO4_PDB (BSOcclusionPlane::GetFrustumPlanes, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140fe8d40 -- snapshot 28 dwords (+0x50..+0xbc) of this into out after refreshing via sub_140fe8a60
void BSOcclusionPlane::GetFrustumPlanes(Opaque_140fe8a60_eye__p* akViewPoint /* name src: FO4_PDB */, unsigned* out) {
    SKD_FN(140fe8d40);
    BSOcclusionPlane_UpdateFrustumPlanes(this, akViewPoint);
    out[0] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[0].normal.x;
    out[1] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[0].normal.y;
    out[2] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[0].normal.z;
    out[3] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[0].constant;
    out[4] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[1].normal.x;
    out[5] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[1].normal.y;
    out[6] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[1].normal.z;
    out[7] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[1].constant;
    out[8] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[2].normal.x;
    out[9] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[2].normal.y;
    out[10] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[2].normal.z;
    out[11] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[2].constant;
    out[12] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[3].normal.x;
    out[13] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[3].normal.y;
    out[14] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[3].normal.z;
    out[15] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[3].constant;
    out[16] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[4].normal.x;
    out[17] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[4].normal.y;
    out[18] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[4].normal.z;
    out[19] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[4].constant;
    out[20] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[5].normal.x;
    out[21] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[5].normal.y;
    out[22] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[5].normal.z;
    out[23] = *(unsigned int*)&this->cachedPlanes.cullingPlanes[5].constant;
    out[24] = this->cachedPlanes.activePlanes;
    out[25] = this->cachedPlanes.basePlaneStates;
    out[26] = this->cachedPlanes.unk68;
    out[27] = this->cachedPlanes.unk6C;
}

// sub_140fe8e40  name: BSOcclusionPlane::GetFrustumPlanes  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSOcclusionPlane::GetFrustumPlanes: brings the planes up to date for a view point and gives them; VisibleAgainstActiveOccluders tests its shape with them)
// sub_140fe8e40 -- sub_140fe8a60(self); return self+0x50.
long long BSOcclusionPlane::GetFrustumPlanes(Opaque_140fe8a60_eye__p* ctx /* src: GUESS (low) */) {
    SKD_FN(140fe8e40);
    BSOcclusionPlane_UpdateFrustumPlanes(this, ctx);
    return (long long)(&this->cachedPlanes);
}

// sub_140fe8fe0  name: BSOcclusionPlane::WithinAdjustedFrustum  // src: LE_MAP (?WithinAdjustedFrustum@BSOcclusionPlane@@QAE_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe8fe0 -- refresh the 4 cached corner points (this+0xc0..0xef, via sub_140fe8770), build
// their offsets relative to origin p, then hand the 4-point array + this+0xf0 to sub_140fdb980 on the
// shared context DAT_14332de60.
char BSOcclusionPlane::WithinAdjustedFrustum(void* origin__p) {
    SKD_FN(140fe8fe0);
    const Pt_140fe8fe0& origin /* src: GUESS (medium) */ = *(const Pt_140fe8fe0*)origin__p;
    Pt_140fe8fe0 pts[4];  // src: GUESS (medium) -- four offset corners handed to the shared context
    this->UpdateVertices();
    const Pt_140fe8fe0* corners = (const Pt_140fe8fe0*)&this->cachedVertices[0];  // src: GUESS (medium) -- cached corner array at this+0xc0
    for (int i = 0; i < 4; ++i) pts[i] = corners[i] - origin;  // src: GUESS (high) -- loop index over the four corners
    return BSOcclusionShape_TestQuadVisible(BSOcclusionShape_kAdjustedViewPlanes, pts, &this->disabledPlanes[0]);
}

// sub_140fe93c0  name: BSOcclusionPlane::CompletelyWithinFrustum  // src: FO4_PDB (order: between 140fe8e40 and 140fe94e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 206, here 272)
bool BSOcclusionPlane::CompletelyWithinFrustum(char* frustum /* src: GUESS (medium) */) {
    SKD_FN(140fe93c0);
    this->UpdateVertices();
    float corners[12];  // src: GUESS (medium)
    Struct_140fe93c0_src* src = (Struct_140fe93c0_src*)&this->cachedVertices[0];  // src: GUESS (medium)
    if (src == 0) {
        unsigned long long* zeroed = (unsigned long long*)corners;  // src: GUESS (medium)
        zeroed[0] = 0;
        *(unsigned long long*)&((Struct_140fe93c0_zeroed*)zeroed)->unk08 = 0;
        *(unsigned long long*)&((Struct_140fe93c0_zeroed*)zeroed)->unk10 = 0;
        *(unsigned long long*)&((Struct_140fe93c0_zeroed*)zeroed)->unk18 = 0;
        *(unsigned long long*)&((Struct_140fe93c0_zeroed*)zeroed)->unk20 = 0;
        *(unsigned long long*)&((Struct_140fe93c0_zeroed*)zeroed)->unk28 = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        // copy the 12 floats of the box corners as three 16-byte chunks
        __m128 cornerChunk0 = _mm_loadu_ps((float*)src);  // src: GUESS (low)
        __m128 cornerChunk1 = _mm_loadu_ps(&src->unk10);  // src: GUESS (low)
        __m128 cornerChunk2 = _mm_loadu_ps(&src->unk20);  // src: GUESS (low)
        _mm_storeu_ps(corners, cornerChunk0);
        _mm_storeu_ps(corners + 4, cornerChunk1);
        _mm_storeu_ps(corners + 8, cornerChunk2);
    }
    float* planes = (float*)&((Struct_140fdb980*)frustum)->planes;  // src: GUESS (medium)
    unsigned planeMask = ((Struct_140fe93c0_frustum*)frustum)->activePlanes;  // src: GUESS (high)
    int planeIdx = 0;  // src: GUESS (medium)
    do {
        if ((planeMask >> (planeIdx & 0x1f)) & 1) {
            float* corner = corners;  // src: GUESS (medium)
            s64 cornerIdx = 0;  // src: GUESS (medium)
            do {
                // plane dot corner minus d; any negative distance means the box is outside this plane
                if ((planes[-2] * corner[0] + planes[-1] * corner[1] + planes[0] * corner[2]) - planes[1] < 0.0f) return false;
                cornerIdx++;
                corner += 3;
            } while (cornerIdx < 4);
        }
        planeIdx++;
        planes += 4;
    } while (planeIdx < 6);
    return true;
}

// sub_140fe9860  name: BSOcclusionPlane::TestIntersection  // src: LE_MAP (?TestIntersection@BSOcclusionPlane@@QAE_NABVNiBound@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe9860 -- point-in-capsule-ish test: transform (p - origin) by the 3x3 basis at a1+0x1C, then test the
// absolute local extents against the half-extents (a1+0x48, a1+0x4C) with a rounded corner of radius p[3].
bool BSOcclusionPlane::TestIntersection(float* point /* src: GUESS (medium) */) {
    SKD_FN(140fe9860);
    BSOcclusionPlane* box /* src: GUESS (medium) */ = this;
    float dx = *point - box->translation.x;  // src: GUESS (medium)
    float dz = point[2] - box->translation.z;  // src: GUESS (medium)
    float dy = point[1] - box->translation.y;  // src: GUESS (medium)
    float radius = point[3];  // src: GUESS (medium)
    float absLocalX = fabs_((dy * box->rotation.entry[1][0] + dx * box->rotation.entry[0][0]) + dz * box->rotation.entry[2][0]);  // src: GUESS (medium)
    float extentA = box->size.x;  // src: GUESS (low)
    float localY = (dy * box->rotation.entry[1][1] + dx * box->rotation.entry[0][1]) + dz * box->rotation.entry[2][1];  // src: GUESS (medium)
    float absLocalZ = fabs_((dy * box->rotation.entry[1][2] + dx * box->rotation.entry[0][2]) + dz * box->rotation.entry[2][2]);  // src: GUESS (medium)
    float absLocalY = fabs_(localY);  // src: GUESS (medium)
    float overY = absLocalY - radius;  // src: GUESS (medium)
    bool result = false;
    if (absLocalX - radius <= extentA) {
        float extentB = box->size.y;  // src: GUESS (low)
        if (absLocalZ - radius <= extentB && overY <= 0.0f) {
            // Rounded corner: scale radius by cos of the normalised overshoot.
            float cornerRadius = crt_cosf(fabs_(overY) / radius) * radius;  // src: GUESS (medium)
            if (absLocalX - cornerRadius <= extentA && absLocalY - cornerRadius <= extentB)
                return true;
        }
    }
    return result;
}

// sub_140fe9bd0  name: BSOcclusionPlane::~BSOcclusionPlane  // src: COMMONLIB (vtable slot 0x0: ~BSOcclusionPlane() override)
BSOcclusionPlane* BSOcclusionPlane::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fe9bd0);
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x118u);
    return this;  // src: GUESS (low)
}

// sub_140fe88c0  name: BSOcclusionPlane::GetVertices  // src: LE_MAP (?GetVertices@BSOcclusionPlane@@QAEXPAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe88c0 -- checked copy of a 48-byte member (+0xc0) to out; null out -> EINVAL + invalid-parameter handler
void BSOcclusionPlane::GetVertices(unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140fe88c0);
    BSPortal* self = (BSPortal*)this;
    // UpdateBounds runs first so the cached 48-byte block is current
    self->UpdateVertices();
    B48* src = (B48*)(&self->cachedVertices[0]);  // src: GUESS (medium) -- falls inside frustum[] (0x50..0x118)
    if (out) {
        if (src) {
            *(B48*)out = *src;
            return;
        }
        out[0] = 0;
        ((Struct_140fe88c0_out*)out)->unk08 = 0;
        ((Struct_140fe88c0_out*)out)->unk10 = 0;
        ((Struct_140fe88c0_out*)out)->unk18 = 0;
        ((Struct_140fe88c0_out*)out)->unk20 = 0;
        ((Struct_140fe88c0_out*)out)->unk28 = 0;
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}

// sub_140fe8e60  name: BSOcclusionPlane::WithinFrustum  // src: LE_MAP (?WithinFrustum@BSOcclusionPlane@@QAE_NABVNiFrustumPlanes@@_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe8e60 -- PARTIAL: fetch a 0xC0-based bounds record (via sub_140fe8770), derive the
// 5 slot pointers (+0xc8..+0xe8) and test sub_140fdb980(query, &slots, self+0xf0); when the test
// fails and the flag is set, reject against two plane-distance bands on the query point
// (float fields at +0x10..+0x18 normal at +0x28..+0x30 and +0x34..+0x3c; limits +0x48, +0x4c).
// Null-record branch raises errno EINVAL as in the decompile.
char BSOcclusionPlane::WithinFrustum(Struct_140fdb980* query /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, float* pt /* src: GUESS (medium) */) {
    SKD_FN(140fe8e60);
    this->UpdateVertices();
    long long* boundsRec = (long long*)&this->cachedVertices[0];  // src: GUESS (medium)
    long long slots[6];  // src: GUESS (medium)
    if (boundsRec == nullptr) {
        for (int i = 0; i < 6; ++i) slots[i] = 0;  // src: GUESS (low)
        int* err = _errno();  // src: GUESS (medium)
        *err = 0x16;
        _invalid_parameter_noinfo();
    } else {
        slots[0] = *boundsRec;
        slots[1] = *(long long*)&this->cachedVertices[0].z;
        slots[2] = *(long long*)&this->cachedVertices[1].y;
        slots[3] = *(long long*)&this->cachedVertices[2].x;
        slots[4] = *(long long*)&this->cachedVertices[2].z;
        slots[5] = *(long long*)&this->cachedVertices[3].y;
    }
    char inside = ((unsigned char (*)(void* q, void* slots, void* bounds))BSOcclusionShape_TestQuadVisible)(query, slots, &this->disabledPlanes[0]);  // src: GUESS (low)
    // Reject only when the bounds test failed and the flag asks for the plane check.
    if (inside == 0 && flag != 0) {
        float dx = pt[0] - this->translation.x;  // src: GUESS (medium)
        float dy = pt[1] - this->translation.y;  // src: GUESS (medium)
        float dz = pt[2] - this->translation.z;  // src: GUESS (medium)
        float dist = dy * this->rotation.entry[1][1] + dx * this->rotation.entry[1][0] + dz * this->rotation.entry[1][2];  // src: GUESS (medium)
        if (dist < 0) dist = -dist;
        if ((this->size.x <= dist && dist != this->size.x)) {
            inside = 0;
        } else {
            dist = this->rotation.entry[2][1] * dy + this->rotation.entry[2][0] * dx + this->rotation.entry[2][2] * dz;
            if (dist < 0) dist = -dist;
            if (this->size.y <= dist && dist != this->size.y)
                inside = 0;
            else
                inside = 1;  // src: GUESS (low)
        }
    }
    return inside;  // src: GUESS (low)
}

// sub_140fe9120  name: BSOcclusionPlane::WithinFrustumFullTest  // src: LE_MAP (?WithinFrustumFullTest@BSOcclusionPlane@@QAE_NABVNiFrustumPlanes@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSOcclusionPlane::WithinFrustumFullTest(void* frustum__p) {
    SKD_FN(140fe9120);
    BSPortal* self /* src: GUESS (high) */ = (BSPortal*)this;
    Struct_140fe9120_frustum* frustum /* src: GUESS (medium) */ = (Struct_140fe9120_frustum*)frustum__p;
    self->UpdateVertices();
    float corners[12];  // src: GUESS (medium) local copy of the 4 box corners
    Struct_140fe9120_cornerSrc* cornerSrc = (Struct_140fe9120_cornerSrc*)&self->cachedVertices[0];  // src: GUESS (medium) corner block inside self
    if (cornerSrc == 0) {
        unsigned long long* zeroed = (unsigned long long*)corners;  // src: GUESS (medium) zero-fill on null source
        zeroed[0] = 0;
        *(unsigned long long*)&((Struct_140fe9120_zeroed*)zeroed)->unk08 = 0;
        *(unsigned long long*)&((Struct_140fe9120_zeroed*)zeroed)->unk10 = 0;
        *(unsigned long long*)&((Struct_140fe9120_zeroed*)zeroed)->unk18 = 0;
        *(unsigned long long*)&((Struct_140fe9120_zeroed*)zeroed)->unk20 = 0;
        *(unsigned long long*)&((Struct_140fe9120_zeroed*)zeroed)->unk28 = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        __m128 cornerRow0 = _mm_loadu_ps((float*)cornerSrc);  // src: GUESS (medium) first 4 floats of corner block
        __m128 cornerRow1 = _mm_loadu_ps(&cornerSrc->unk10);  // src: GUESS (medium) next 4 floats
        __m128 cornerRow2 = _mm_loadu_ps(&cornerSrc->unk20);  // src: GUESS (medium) last 4 floats
        _mm_storeu_ps(corners, cornerRow0);
        _mm_storeu_ps(corners + 4, cornerRow1);
        _mm_storeu_ps(corners + 8, cornerRow2);
    }
    unsigned activeMask = frustum->activeMask;  // src: GUESS (medium) planes in use
    unsigned outMask0 = 0, outMask1 = 0, outMask2 = 0, outMask3 = 0;  // src: GUESS (medium) per-corner outside masks
    unsigned char allOutside = 1;  // src: GUESS (medium) cleared when a plane has all corners outside
    float* plane = (float*)frustum;  // src: GUESS (medium) walks the 6 {n,d} entries
    int planeIndex = 0;  // src: GUESS (medium)
    do {
        if (activeMask & (1u << planeIndex)) {
            float nx = plane[0], ny = plane[1], nz = plane[2], d = plane[3];  // src: GUESS (medium) plane normal and distance
            unsigned char inside = 1;  // src: GUESS (medium)
            if (ny * corners[1] + corners[0] * nx + nz * corners[2] - d < 0.0f)
                outMask0 |= 1u << planeIndex;
            else
                inside = 0;
            if (ny * corners[4] + corners[3] * nx + nz * corners[5] - d < 0.0f)
                outMask1 |= 1u << planeIndex;
            else
                inside = 0;
            if (ny * corners[7] + corners[6] * nx + nz * corners[8] - d < 0.0f)
                outMask2 |= 1u << planeIndex;
            else
                inside = 0;
            if (ny * corners[10] + corners[9] * nx + nz * corners[11] - d < 0.0f) {
                outMask3 |= 1u << planeIndex;
                if (inside) allOutside = 0;
            }
        }
        planeIndex++;
        plane += 4;
    } while (planeIndex < 6);
    self->disabledPlanes[0] = (outMask1 & outMask0) != 0;
    self->disabledPlanes[1] = (outMask3 & outMask2) != 0;
    self->disabledPlanes[2] = (outMask3 & outMask0) != 0;
    self->disabledPlanes[3] = (outMask2 & outMask1) != 0;
    return allOutside != 0;
}

// sub_140fe99a0  name: BSOcclusionPlane::ViewerOnCorrectSide  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSOcclusionPlane::ViewerOnCorrectSide: true if the point is on the side from which the plane covers; the culling asks with the position of the camera)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fe99a0: builds a 4-float plane from object state at a1 and returns true when a2 lies on the negative side.
bool BSOcclusionPlane::ViewerOnCorrectSide(float* point /* src: GUESS (medium) */) {
    SKD_FN(140fe99a0);
    bool result = true;  // src: GUESS (medium)
    if (this->twoSided)
        goto out;

    {
        Blk b;  // src: GUESS (low)
        // (fix 2026-10-27 split-local: retail v19|v20|v21 @rsp+0x38..0x67 as ONE object; misaligned, so loadu/storeu only)
        unsigned char tri[0x30];  // src: GUESS (low) (split local, v19 = tri+0x00, v20 = tri+0x10, v21 = tri+0x20)
        float plane[4];  // src: GUESS (medium)
        _mm_storeu_si128((__m128i*)(tri + 0x00), _mm_setzero_si128());
        _mm_storeu_si128((__m128i*)&((Struct_140fe99a0_tri*)tri)->unk10[0], _mm_setzero_si128());
        _mm_storeu_si128((__m128i*)&((Struct_140fe99a0_tri*)tri)->unk20[0], _mm_setzero_si128());

        __m128i* p = b.v22;  // src: GUESS (low)
        ptrdiff_t n = 6;  // src: GUESS (low)
        do {
            ((void* (*)(void* p))NiPlane_ctor_f7430)(p++);
            --n;
        } while (n);

        b.v23 = 0x3f;
        b.v24 = 0x3f;
        BSOcclusionPlane_UpdateFrustumPlanes(this, point);

        __m128i t = _mm_loadu_si128((const __m128i*)&this->cachedPlanes);  // src: GUESS (low)
        b.v23 = (this->cachedPlanes.activePlanes);
        int e = (this->cachedPlanes.basePlaneStates);  // src: GUESS (low)
        b.v22[0] = t;
        t = _mm_loadu_si128((const __m128i*)&this->cachedPlanes.cullingPlanes[1].normal.x);  // src: GUESS (confidence: medium) (read off the code: member BSOcclusionPlane)
        b.v24 = e;
        e = (this->cachedPlanes.unk68);
        b.v22[1] = t;
        t = _mm_loadu_si128((const __m128i*)&this->cachedPlanes.cullingPlanes[2].normal.x);
        b.v25 = e;
        e = (this->cachedPlanes.unk6C);
        b.v22[2] = t;
        t = _mm_loadu_si128((const __m128i*)&this->cachedPlanes.cullingPlanes[3].normal.x);
        b.v26 = e;
        b.v22[3] = t;
        b.v22[4] = _mm_loadu_si128((const __m128i*)&this->cachedPlanes.cullingPlanes[4].normal.x);
        b.v22[5] = _mm_loadu_si128((const __m128i*)&this->cachedPlanes.cullingPlanes[5].normal.x);

        this->UpdateVertices();

        Struct_140fe99a0_pos* pos = (Struct_140fe99a0_pos*)&this->cachedVertices[0];  // src: GUESS (medium)
        if (pos) {
            __m128i firstChunk = _mm_loadu_si128((const __m128i*)pos);  // src: GUESS (low)
            __m128i secondChunk = _mm_loadu_si128((const __m128i*)&pos->unk10);  // src: GUESS (low)
            __m128i thirdChunk = _mm_loadu_si128((const __m128i*)&pos->unk20);  // src: GUESS (low)
            _mm_storeu_si128((__m128i*)(tri + 0x00), firstChunk);
            _mm_storeu_si128((__m128i*)&((Struct_140fe99a0_tri*)tri)->unk10[0], secondChunk);
            _mm_storeu_si128((__m128i*)&((Struct_140fe99a0_tri*)tri)->unk20[0], thirdChunk);
        } else {
            _mm_storeu_si128((__m128i*)(tri + 0x00), _mm_setzero_si128());
            _mm_storeu_si128((__m128i*)&((Struct_140fe99a0_tri*)tri)->unk10[0], _mm_setzero_si128());
            _mm_storeu_si128((__m128i*)&((Struct_140fe99a0_tri*)tri)->unk20[0], _mm_setzero_si128());
            *((int* (*)())_errno)() = 0x16;
            ((void (*)())_invalid_parameter_noinfo)();
        }

        ((void* (*)(void* param_1, void* param_2, void* param_3, void* param_4))NiPlane_ctor_f74f0)(plane, tri, (char*)&((Struct_140fe99a0_tri*)tri)->pointB[0], (char*)&((Struct_140fe99a0_tri*)tri)->unk10[8]);

        float dist = ((plane[1] * point[1] + plane[0] * point[0]) + plane[2] * point[2]) - plane[3];  // src: GUESS (medium)
        result = dist < 0.0f;
    }
out:
    return result;
}

// sub_140fe84d0  name: BSOcclusionPlane::CopyMembers  // src: FO4_PDB (order: between 140fe8330 and 140fe8510; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 44, here 46)
// sub_140fe84d0: call sub_140fdb610(a1,a2), copy double +0x48 from a1 to a2, set byte a2+0x44=1, return call result
unsigned int BSOcclusionPlane::CopyMembers(void* dst__p) {
    SKD_FN(140fe84d0);
    Struct_140fe84d0_src* src /* src: GUESS (low) */ = (Struct_140fe84d0_src*)this;
    Struct_140fe84d0_dst* dst /* src: GUESS (low) */ = (Struct_140fe84d0_dst*)dst__p;
    unsigned int result = ((unsigned int (*)(void* a, void* b))sub_140fdb610)(src, dst);  // src: GUESS (medium)
    // Copy the double at +0x48 from src into dst, then flag dst at +0x44.
    dst->size = src->size;
    dst->updateFacesOrVertices = 1;
    return result;
}
