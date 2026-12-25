// name: BSTestObjects::CreateBox  // src: FO4_PDB (BSTestObjects::CreateBox, Diaphora partial match (Same rare MD Index, ratio 0.740), agrees with candidate rank 1)
// sub_140ff1f60: constructs an 8-vertex / 12-triangle prism tri-shape between two 3D points and attaches its shader property
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ff1f60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff1f60_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff1f60_unk00) == 0x140, "Struct_140ff1f60_unk00 layout");
}

namespace {
// Struct_140ff1f60_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff1f60_unk00_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff1f60_unk00_2) == 0x10, "Struct_140ff1f60_unk00_2 layout");
}

namespace {
struct Struct_140ff1f60_oldProp;
}

// Opaque_140ff1f60_idxBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff1f60_idxBuf;

namespace {
// Struct_140ff1f60_oldProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff1f60_oldProp {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff1f60_oldProp) == 0x10, "Struct_140ff1f60_oldProp layout");
}

namespace {
// Struct_140ff1f60_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff1f60_shape {
    unsigned char _pad_0[0x128];
    Struct_140ff1f60_oldProp* unk128;  // 128
};
static_assert(sizeof(Struct_140ff1f60_shape) == 0x130, "Struct_140ff1f60_shape layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" char DAT_141a6fb60[];
extern "C" void* DAT_14331d7c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct NiPoint3 {
    float x, y, z;
};

struct NiColorA {
    float r, g, b, a;
};
}  // namespace

extern "C" NiAVObject* /* src: FO4_PDB */ sub_140ff1f60(
    const NiPoint3* arLeftCorner /* name src: FO4_PDB */,
    const NiPoint3* arRightCorner /* name src: FO4_PDB */,
    float afForwardDepth /* name src: FO4_PDB */,
    float afBackwardDepth /* name src: FO4_PDB */,
    float afUpwardHeight /* name src: FO4_PDB */,
    float afDownwardHeight /* name src: FO4_PDB */,
    const NiColorA* apLeftColor /* name src: FO4_PDB */,
    const NiColorA* apRightColor /* name src: FO4_PDB */) {
    float dx = arLeftCorner->y - arRightCorner->y;  // src: GUESS (medium)
    float dy = arRightCorner->x - arLeftCorner->x;  // src: GUESS (medium)
    float z2 = arRightCorner->z;  // src: GUESS (medium)
    float z1 = arLeftCorner->z;  // src: GUESS (medium)

    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));  // src: GUESS (medium)
    if (len > 0.000001f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        dx *= inv;
        dy *= inv;
    } else {
        dx = 0.0f;
        dy = 0.0f;
    }

    float negWidth = -afBackwardDepth;  // src: GUESS (medium)
    float ox1 = dx * negWidth;  // src: GUESS (medium)
    float oy1 = dy * negWidth;  // src: GUESS (medium)
    float ox2 = dx * afForwardDepth;  // src: GUESS (medium)
    float oy2 = dy * afForwardDepth;  // src: GUESS (medium)

    NiPoint3 verts[8];  // src: GUESS (medium)
    NiColorA colors[8];  // src: GUESS (medium)

    verts[0].x = ox1 + arRightCorner->x;
    verts[0].y = oy1 + arRightCorner->y;
    verts[0].z = z2 + afUpwardHeight;

    verts[1].x = ox2 + arRightCorner->x;
    verts[1].y = oy2 + arRightCorner->y;
    verts[1].z = z2 + afUpwardHeight;

    verts[2].x = ox1 + arRightCorner->x;
    verts[2].y = oy1 + arRightCorner->y;
    verts[2].z = z2 - afDownwardHeight;

    verts[3].x = ox2 + arRightCorner->x;
    verts[3].y = oy2 + arRightCorner->y;
    verts[3].z = z2 - afDownwardHeight;

    verts[4].x = ox1 + arLeftCorner->x;
    verts[4].y = oy1 + arLeftCorner->y;
    verts[4].z = z1 + afUpwardHeight;

    verts[5].x = ox2 + arLeftCorner->x;
    verts[5].y = oy2 + arLeftCorner->y;
    verts[5].z = z1 + afUpwardHeight;

    verts[6].x = ox1 + arLeftCorner->x;
    verts[6].y = oy1 + arLeftCorner->y;
    verts[6].z = z1 - afDownwardHeight;

    verts[7].x = ox2 + arLeftCorner->x;
    verts[7].y = oy2 + arLeftCorner->y;
    verts[7].z = z1 - afDownwardHeight;

    memset(colors, 0, sizeof(colors));

    const NiColorA* c1 = apLeftColor;  // src: GUESS (medium)
    const NiColorA* c2 = apRightColor;  // src: GUESS (medium)
    if (c1 || c2) {
        if (!c1)
            c1 = c2;
        else if (!c2)
            c2 = c1;
        colors[0] = *c2;
        colors[1] = *c2;
        colors[2] = *c2;
        colors[3] = *c2;
        colors[4] = *c1;
        colors[5] = *c1;
        colors[6] = *c1;
        colors[7] = *c1;
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140ff1f60_idxBuf* idxBuf = (Opaque_140ff1f60_idxBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    memcpy(idxBuf, kInt4_60004_0_20006_30001_copy2, 0x48);

    NiColorA* colorPtr = (c1 || c2) ? colors : nullptr;  // src: GUESS (medium)

    typedef void* (*CreateMeshFn)(void*, unsigned, unsigned, NiPoint3*, void*, NiColorA*, void*);
    void* factory = IRendererResourceManager_pInstance;  // src: GUESS (medium)
    Struct_140ff1f60_shape* shape = (Struct_140ff1f60_shape*)(*(CreateMeshFn*)(*(char**)factory + 0x8))(factory, 12, 8, verts, nullptr, colorPtr, idxBuf);  // src: GUESS (medium)

    typedef void* (*CreatePropFn)(void*, unsigned);
    factory = IRendererResourceManager_pInstance;
    Struct_140ff1f60_oldProp* prop = (Struct_140ff1f60_oldProp*)(*(CreatePropFn*)(*(char**)factory + 0x100))(factory, 0);  // src: GUESS (medium)
    if (prop) {
        typedef void (*SetupPropFn)(void*, void*);
        (*(SetupPropFn*)((Struct_140ff1f60_unk00*)prop->unk00)->unk138)(prop, shape);
    }

    // Swap the shape's shader property, keeping refcounts balanced.
    Struct_140ff1f60_oldProp* oldProp = shape->unk128;  // src: GUESS (medium)
    if (oldProp != prop) {
        if (prop)
            _InterlockedIncrement((volatile long*)&prop->unk08);
        shape->unk128 = prop;
        if (oldProp && _InterlockedExchangeAdd((volatile long*)&oldProp->unk08, -1) == 1) {
            typedef void (*DeleteThisFn)(void*);
            ((DeleteThisFn)(*(const NiRefObject_vtbl**)oldProp)->DeleteThis)(oldProp);
        }
    }

    return (NiAVObject*)shape;
}
