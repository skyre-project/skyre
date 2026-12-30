// BSTestObjects: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTestObjects.h
#include "types/BSTestObjects.h"
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ff1ba0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff1ba0_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff1ba0_unk00) == 0x140, "Struct_140ff1ba0_unk00 layout");
}
namespace {
// Struct_140ff1ba0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff1ba0_unk00_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff1ba0_unk00_2) == 0x10, "Struct_140ff1ba0_unk00_2 layout");
}
namespace {
struct Struct_140ff1ba0_oldProp;
}
namespace {
// Struct_140ff1ba0_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff1ba0_geom {
    unsigned char _pad_0[0x128];
    Struct_140ff1ba0_oldProp* prop;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff1ba0_geom) == 0x130, "Struct_140ff1ba0_geom layout");
}
namespace {
// Struct_140ff1ba0_oldProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff1ba0_oldProp {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff1ba0_oldProp) == 0x10, "Struct_140ff1ba0_oldProp layout");
}
extern "C" extern float DAT_1420cf900;
extern "C" extern float DAT_1420cf904;
extern "C" extern float DAT_1420cf908;
extern "C" extern float DAT_1420cf90c;
extern "C" extern float DAT_1420cf910;
extern "C" extern float DAT_1420cf914;
extern "C" extern float DAT_1420cf918;
extern "C" extern float DAT_1420cf91c;
extern "C" extern float DAT_1420cf920;
extern "C" extern float DAT_1420cf924;
extern "C" extern float DAT_1420cf928;
extern "C" extern float DAT_1420cf92c;
extern "C" extern float DAT_1420cf930;
extern "C" extern float DAT_1420cf934;
extern "C" extern float DAT_1420cf938;
extern "C" extern float DAT_1420cf93c;
extern "C" extern float DAT_1420cf940;
extern "C" extern float DAT_1420cf944;
extern "C" extern float DAT_1420cf948;
extern "C" extern float DAT_1420cf94c;
extern "C" extern float DAT_1420cf950;
extern "C" extern float DAT_1420cf954;
extern "C" extern float DAT_1420cf958;
extern "C" extern float DAT_1420cf95c;
extern "C" extern __m128 DAT_141a6fb10;
extern "C" extern __m128 DAT_141a6fb20;
extern "C" extern __m128 DAT_141a6fb30;
extern "C" extern __m128 DAT_141a6fb40;
extern "C" extern double DAT_141a6fb50;
extern "C" extern void* DAT_14331d7c0;
namespace {
struct IndicesBlock {
    __m128 v[4];
    double tail;
};
}
extern "C" long long BSTestObjects_CreateBox_f1f60(void* a, void* b, float c, float d, float e, float f, long long g, long long h);
// Opaque_140ff2710_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff2710_ctx;
// Opaque_140ff2710_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff2710_parent;
struct Node;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14181aba0[];
extern "C" char DAT_141921740[];
struct MemoryManager;
struct NiNode;
extern "C" float DAT_1417e2820;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);

// sub_140ff1ba0  name: BSTestObjects::CreateBox  // src: FO4_PDB (?CreateBox@BSTestObjects@@SAPEAVNiAVObject@@AEBVNiPoint3@@PEBVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 8.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ff1ba0: builds a scaled 8-vertex, 12-triangle box geometry and attaches a default shader property.
// static
void* BSTestObjects::CreateBox(const float* scale /* src: GUESS (medium) */, void* color__p) {
    SKD_FN(140ff1ba0);
    const __m128* color /* src: GUESS (medium) */ = (const __m128*)color__p;
    float verts[24];
    __m128 colors[8];
    IndicesBlock indices;

    // scale is read as three floats (x, y, z)
    __m128 sx = _mm_shuffle_ps(_mm_load_ss(&scale[0]), _mm_load_ss(&scale[0]), 0);
    __m128 sy = _mm_shuffle_ps(_mm_load_ss(&scale[1]), _mm_load_ss(&scale[1]), 0);
    __m128 sz = _mm_shuffle_ps(_mm_load_ss(&scale[2]), _mm_load_ss(&scale[2]), 0);

    __m128 xFaceLow = _mm_mul_ps(
        _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_7)),
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_4), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_10))),
        sx);
    _mm_store_ss(&verts[0], xFaceLow);
    __m128 x0_1 = _mm_shuffle_ps(xFaceLow, xFaceLow, 0xE5);
    _mm_store_ss(&verts[3], x0_1);
    __m128 x0_2 = _mm_unpackhi_ps(x0_1, x0_1);
    _mm_store_ss(&verts[6], x0_2);
    __m128 x0_3 = _mm_unpackhi_ps(x0_2, x0_2);
    _mm_store_ss(&verts[9], x0_3);

    __m128 yFaceLow = _mm_mul_ps(
        _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_2), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_8)),
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_5), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_11))),
        sy);
    _mm_store_ss(&verts[1], yFaceLow);
    __m128 y0_1 = _mm_shuffle_ps(yFaceLow, yFaceLow, 0xE5);
    _mm_store_ss(&verts[4], y0_1);
    __m128 y0_2 = _mm_unpackhi_ps(y0_1, y0_1);
    _mm_store_ss(&verts[7], y0_2);
    __m128 y0_3 = _mm_unpackhi_ps(y0_2, y0_2);
    _mm_store_ss(&verts[10], y0_3);

    __m128 zFaceLow = _mm_mul_ps(
        _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_3), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_9)),
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_6), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_12))),
        sz);
    _mm_store_ss(&verts[2], zFaceLow);
    __m128 z0_1 = _mm_shuffle_ps(zFaceLow, zFaceLow, 0xE5);
    _mm_store_ss(&verts[5], z0_1);
    __m128 z0_2 = _mm_unpackhi_ps(z0_1, z0_1);
    _mm_store_ss(&verts[8], z0_2);
    __m128 z0_3 = _mm_unpackhi_ps(z0_2, z0_2);
    _mm_store_ss(&verts[11], z0_3);

    __m128 xFaceHigh = _mm_mul_ps(
        _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_13), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_19)),
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_16), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_22))),
        sx);
    _mm_store_ss(&verts[12], xFaceHigh);
    __m128 x1_1 = _mm_shuffle_ps(xFaceHigh, xFaceHigh, 0xE5);
    _mm_store_ss(&verts[15], x1_1);
    __m128 x1_2 = _mm_unpackhi_ps(x1_1, x1_1);
    _mm_store_ss(&verts[18], x1_2);
    __m128 x1_3 = _mm_unpackhi_ps(x1_2, x1_2);
    _mm_store_ss(&verts[21], x1_3);

    __m128 yFaceHigh = _mm_mul_ps(
        _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_14), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_20)),
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_17), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_23))),
        sy);
    _mm_store_ss(&verts[13], yFaceHigh);
    __m128 y1_1 = _mm_shuffle_ps(yFaceHigh, yFaceHigh, 0xE5);
    _mm_store_ss(&verts[16], y1_1);
    __m128 y1_2 = _mm_unpackhi_ps(y1_1, y1_1);
    _mm_store_ss(&verts[19], y1_2);
    __m128 y1_3 = _mm_unpackhi_ps(y1_2, y1_2);
    _mm_store_ss(&verts[22], y1_3);

    __m128 zFaceHigh = _mm_mul_ps(
        _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_15), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_21)),
            _mm_unpacklo_ps(_mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_18), _mm_load_ss(&g_BSTestObjects_CreateBox_f1ba0_float_24))),
        sz);

    __m128 zero = _mm_setzero_ps();
    _mm_storeu_ps((float*)&colors[0], zero);
    _mm_storeu_ps((float*)&colors[1], zero);
    _mm_storeu_ps((float*)&colors[2], zero);

    _mm_store_ss(&verts[14], zFaceHigh);
    __m128 z1_1 = _mm_shuffle_ps(zFaceHigh, zFaceHigh, 0xE5);
    _mm_store_ss(&verts[17], z1_1);
    __m128 z1_2 = _mm_unpackhi_ps(z1_1, z1_1);
    _mm_store_ss(&verts[20], z1_2);
    __m128 z1_3 = _mm_unpackhi_ps(z1_2, z1_2);
    _mm_store_ss(&verts[23], z1_3);

    _mm_storeu_ps((float*)&colors[3], zero);
    _mm_storeu_ps((float*)&colors[4], zero);
    _mm_storeu_ps((float*)&colors[5], zero);
    _mm_storeu_ps((float*)&colors[6], zero);
    _mm_storeu_ps((float*)&colors[7], zero);

    // optional caller colour replicated across all 8 vertices
    if (color) {
        __m128 c = _mm_loadu_ps((const float*)color);
        _mm_storeu_ps((float*)&colors[0], c);
        _mm_storeu_ps((float*)&colors[1], c);
        _mm_storeu_ps((float*)&colors[2], c);
        _mm_storeu_ps((float*)&colors[3], c);
        _mm_storeu_ps((float*)&colors[4], c);
        _mm_storeu_ps((float*)&colors[5], c);
        _mm_storeu_ps((float*)&colors[6], c);
        _mm_storeu_ps((float*)&colors[7], c);
    }

    _mm_storeu_ps((float*)&indices.v[0], _mm_loadu_ps((const float*)&kInt4_60004_0_20006_30001));
    _mm_storeu_ps((float*)&indices.v[1], _mm_loadu_ps((const float*)&kInt4_50005_70003_70005_40004));
    _mm_storeu_ps((float*)&indices.v[2], _mm_loadu_ps((const float*)&kInt4_60007_20000_10001_30002));
    _mm_storeu_ps((float*)&indices.v[3], _mm_loadu_ps((const float*)&kInt4_40005_10001_4_70006));
    indices.tail = kInt64_0x3000700020002;

    __m128* pColors = color ? colors : nullptr;

    typedef void*(__fastcall * CreateGeomFn)(void*, uint32_t, uint32_t, float*, void*, __m128*, void*);
    void* mgr = IRendererResourceManager_pInstance;
    Struct_140ff1ba0_geom* geom = (Struct_140ff1ba0_geom*)(*(CreateGeomFn*)(*(char**)mgr + 0x8))(mgr, 12, 8, verts, nullptr, pColors, &indices);

    typedef void*(__fastcall * CreatePropFn)(void*, uint32_t);
    mgr = IRendererResourceManager_pInstance;
    Struct_140ff1ba0_oldProp* prop = (Struct_140ff1ba0_oldProp*)(*(CreatePropFn*)(*(char**)mgr + 0x100))(mgr, 0);
    if (prop) {
        typedef void(__fastcall * SetupPropFn)(void*, void*);
        (*(SetupPropFn*)((Struct_140ff1ba0_unk00*)prop->unk00)->unk138)(prop, geom);
    }

    Struct_140ff1ba0_oldProp* oldProp = geom->prop;
    if (oldProp != prop) {
        if (prop) {
            _InterlockedIncrement((volatile long*)&prop->refCount);
        }
        geom->prop = prop;
        if (oldProp) {
            if (_InterlockedExchangeAdd((volatile long*)&oldProp->refCount, -1) == 1) {
                typedef void(__fastcall * DeleteThisFn)(void*);
                ((DeleteThisFn)(*(const NiRefObject_vtbl**)oldProp)->DeleteThis)(oldProp);
            }
        }
    }

    return geom;
}

// sub_140ff1ef0  name: BSTestObjects::CreateBox  // src: FO4_PDB (order: between 140ff1b50 and 140ff1f60; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 104, here 104)
// sub_140ff1ef0: builds {x,y-r,z} and {x,y+r,z} on the stack and forwards to sub_140ff1f60.
// retail: xmm2 = xmm3 = a2 (radius), slots 5/6 = a2, slots 7/8 = a3
// static
long long BSTestObjects::CreateBox_140ff1ef0(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, long long extra /* src: GUESS (low) (forwarded unchanged to the helper) */, int unused /* src: GUESS (low) (never read) */) {
    SKD_FN(140ff1ef0);
    float x = center[0];  // src: GUESS (medium)
    float z = center[2];  // src: GUESS (medium)
    float y = center[1];  // src: GUESS (medium)
    float boundsLow[3];  // src: GUESS (medium) (y - radius corner)
    float boundsHigh[3];  // src: GUESS (medium) (y + radius corner)
    boundsLow[0] = x;
    boundsLow[2] = z;
    boundsHigh[0] = x;
    boundsHigh[2] = z;
    boundsLow[1] = y - radius;
    boundsHigh[1] = y + radius;
    return BSTestObjects_CreateBox_f1f60(boundsLow, boundsHigh, radius, radius, radius, radius, extra, extra);
}

// sub_140ff2710  name: BSTestObjects::CreateCappedCylinder  // src: LE_MAP (?CreateCappedCylinder@BSTestObjects@@SAPAVNiAVObject@@MMMGGPBVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates a 0x128-byte object from pool 0x14369a810, runs three vtable+0x1a8 calls on it, and returns it (or null).
// static
void* BSTestObjects::CreateCappedCylinder(void* ctx__p, void* parent__p, float value /* src: GUESS (low) */) {
    SKD_FN(140ff2710);
    Opaque_140ff2710_ctx* ctx /* src: GUESS (low) */ = (Opaque_140ff2710_ctx*)ctx__p;
    Opaque_140ff2710_parent* parent /* src: GUESS (low) */ = (Opaque_140ff2710_parent*)parent__p;
    Node* obj;  // src: GUESS (medium)
    // one-time init of the pool guarded by a state flag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* rawMem = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128ull, 0, false);  // src: GUESS (high)
    if (rawMem)
        obj = (Node*)NiNode_Ctor(rawMem, 0);  // src: GUESS (low)
    else
        obj = 0;
    __m128 vecA = *(__m128*)kVec4_1_0_0_0;  // src: GUESS (low)
    __m128 vecB = *(__m128*)kVec4_Neg1_Neg8p742278em8_0_8p742278em8;  // src: GUESS (low)
    _mm_storeu_ps((float*)(size_t)0x48, vecA);
    _mm_storeu_ps((float*)(size_t)0x58, vecB);
    float defaultValue = kFloat_Neg1;  // src: GUESS (low)
    *(unsigned*)(size_t)0x68 = *(unsigned*)&defaultValue;
    *(unsigned long long*)(size_t)0x6c = 0;
    *(float*)(size_t)0x74 = value;
    // three identical vtable+0x1a8 calls kept as-is, slot is not in a known vtbl struct
    ((NiNode*)obj)->AttachChild(nullptr, true);
    ((NiNode*)obj)->AttachChild(nullptr, true);
    ((NiNode*)obj)->AttachChild(nullptr, true);
    return obj;  // src: GUESS (low)
}
