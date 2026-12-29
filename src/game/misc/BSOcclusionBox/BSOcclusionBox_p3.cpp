// BSOcclusionBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOcclusionBox.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSOcclusionBox.cpp.
#include "types/BSMultiBoundOBB.h"
#include "types/NiObject.h"
#include "types/BSMultiBoundShape.h"
#include "polymorphic_object.h"
#include "types/BSMultiBoundAABB.h"
#include "types/BSOcclusionBox.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_BSOcclusionBox_boundShape: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSOcclusionBox_boundShape {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40
};
}

namespace {
// Struct_140fe6020_OBB_s: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140fe6020_OBB_s {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char unk1C[0x2C];          // 1C
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
};
static_assert(sizeof(Struct_140fe6020_OBB_s) == 0x54, "Struct_140fe6020_OBB_s layout");
}

struct BSMultiBoundShape;
extern "C" BSMultiBoundShape* BSMultiBoundShape_ctor(BSMultiBoundShape*);  // 140fe4fb0
extern "C" bool BSMultiBoundOBB_IsRotationAxisAligned(void*);  // 140fd0af0
extern "C" float DAT_1420ced98[9];
extern "C" char DAT_143327830[];
extern "C" char DAT_143327848[];
extern "C" char vtbl_1418000e0[];
extern "C" char vtbl_141800260[];
// BSMultiBoundOBB
namespace {
struct P3 {
    float x, y, z;
};

// NiMatrix3, 0x24 bytes (retail copies 0x10 + 0x10 + 4).  The old {u64 x4; u32} was padded to 0x28, so every copy
// wrote 4 extra bytes: in UpdateBounds it overwrote the OBB's flag at +0x64.
struct Mat3 {
    u32 m[9];
};
static_assert(sizeof(Mat3) == 0x24, "Mat3 layout");

struct AABB {
    char raw[0x40];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
};

struct OBB {
    char raw[0x68];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline OBB(char* sArg) {
        Struct_140fe6020_OBB_s* s = (Struct_140fe6020_OBB_s*)sArg;
        BSMultiBoundOBB* o = (BSMultiBoundOBB*)raw;
        BSMultiBoundShape_ctor((BSMultiBoundShape*)o);
        *(void**)o = vtbl_1418000e0;
        *(u32*)&o->center.x = s->unk10;
        *(u32*)&o->center.y = s->unk14;
        *(u32*)&o->center.z = s->unk18;
        *(u32*)&o->size.x = s->unk48;
        *(u32*)&o->size.y = s->unk4C;
        *(u32*)&o->size.z = s->unk50;
        *(void**)o = vtbl_141800260;
        *(Mat3*)&o->rotation = *(Mat3*)s->unk1C;
        o->isAxisAligned = BSMultiBoundOBB_IsRotationAxisAligned(o);
    }
};
}

// sub_140fe6020  name: BSOcclusionBox::UpdateVertices  // src: FO4_PDB (?UpdateVertices@BSOcclusionBox@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fe6020 -- BSMultiBoundShape-style box: rebuild the cached corners and bound object when dirty.
// self: center (+0x10), rotation NiMatrix3 (+0x1c), dirty flag (+0x44), half extents (+0x48),
// corners[8] (+0x134, NiPoint3 each), bound object (+0x198).  With X/Y/Z = rotation columns scaled by
// the extents, the eight corners are center +/- X +/- Y +/- Z.  An identity rotation keeps (or builds)
// a BSMultiBoundAABB (type id DAT_143327830; ctor sub_140fe8120(center, extents)); otherwise a
// BSMultiBoundOBB (type id DAT_143327848; base ctor sub_140fe4fb0, AABB vtbl 1418000e0 then OBB vtbl
// 141800260, center/extents/rotation, +0x64 = sub_140fd0af0()).  An existing bound of the right type is
// updated in place (vfunc 0x168 set center); a wrong one is deleted.  Clears the dirty flag.
void BSOcclusionBox::UpdateVertices() {
    SKD_FN(140fe6020);
    // dirty flag clear: cached corners and bound are still valid
    if (!(*(char*)&this->updateFacesOrVertices)) return;
    float ex = this->size.x, ey = this->size.y, ez = this->size.z;  // src: GUESS (medium) half extents
    float* rot = &this->rotation.entry[0][0];  // src: GUESS (medium) rotation matrix rows
    float xAxisZ = ex * rot[6], x1 = ex * rot[3], x0 = ex * rot[0];  // src: GUESS (low) scaled X axis
    float yAxisZ = ey * rot[7], y1 = ey * rot[4], y0 = ey * rot[1];  // src: GUESS (low) scaled Y axis
    float zAxisZ = ez * rot[8], z1 = ez * rot[5], z0 = ez * rot[2];  // src: GUESS (low) scaled Z axis
    float* center = &this->translation.x;  // src: GUESS (medium) box center
    P3* corners = &*(P3*)this->cachedVertices;  // src: GUESS (medium) cached corner array
    {
        float tx = ((center[0] - x0) + y0) - z0;
        float ty = ((center[1] - x1) + y1) - z1;
        float tz = ((center[2] - xAxisZ) + yAxisZ) - zAxisZ;
        corners[7].x = tx;
        corners[7].y = ty;
        corners[7].z = tz;
    }
    {
        float tx = ((center[0] - x0) - y0) - z0;
        float ty = ((center[1] - x1) - y1) - z1;
        float tz = ((center[2] - xAxisZ) - yAxisZ) - zAxisZ;
        corners[6].x = tx;
        corners[6].y = ty;
        corners[6].z = tz;
    }
    {
        float tx = ((x0 + center[0]) - y0) - z0;
        float ty = ((x1 + center[1]) - y1) - z1;
        float tz = ((xAxisZ + center[2]) - yAxisZ) - zAxisZ;
        corners[5].x = tx;
        corners[5].y = ty;
        corners[5].z = tz;
    }
    {
        float tx = (y0 + (x0 + center[0])) - z0;
        float ty = (y1 + (x1 + center[1])) - z1;
        float tz = (yAxisZ + (xAxisZ + center[2])) - zAxisZ;
        corners[4].x = tx;
        corners[4].y = ty;
        corners[4].z = tz;
    }
    {
        float tx = (y0 + (center[0] - x0)) + z0;
        float ty = (y1 + (center[1] - x1)) + z1;
        float tz = (yAxisZ + (center[2] - xAxisZ)) + zAxisZ;
        corners[3].x = tx;
        corners[3].y = ty;
        corners[3].z = tz;
    }
    {
        float tx = ((center[0] - x0) - y0) + z0;
        float ty = ((center[1] - x1) - y1) + z1;
        float tz = ((center[2] - xAxisZ) - yAxisZ) + zAxisZ;
        corners[2].x = tx;
        corners[2].y = ty;
        corners[2].z = tz;
    }
    {
        float tx = ((x0 + center[0]) - y0) + z0;
        float ty = ((x1 + center[1]) - y1) + z1;
        float tz = ((xAxisZ + center[2]) - yAxisZ) + zAxisZ;
        corners[1].x = tx;
        corners[1].y = ty;
        corners[1].z = tz;
    }
    {
        float tx = (y0 + (x0 + center[0])) + z0;
        float ty = (y1 + (x1 + center[1])) + z1;
        float tz = (yAxisZ + (xAxisZ + center[2])) + zAxisZ;
        corners[0].x = tx;
        corners[0].y = ty;
        corners[0].z = tz;
    }
    BSMultiBoundAABB* bound = this->boundShape;  // src: GUESS (medium) current bound object
    if (NiMatrix3_IDENTITY[0] == rot[0] && NiMatrix3_IDENTITY[1] == rot[1] && NiMatrix3_IDENTITY[2] == rot[2] &&
        NiMatrix3_IDENTITY[3] == rot[3] && NiMatrix3_IDENTITY[4] == rot[4] && NiMatrix3_IDENTITY[5] == rot[5] &&
        NiMatrix3_IDENTITY[6] == rot[6] && NiMatrix3_IDENTITY[7] == rot[7] && NiMatrix3_IDENTITY[8] == rot[8]) {
        // identity rotation: axis-aligned bound
        if (bound && ((void* (*)(char*))(*(const NiObject_vtbl**)bound)->GetRTTI)((char*)bound) == BSMultiBoundAABB_ms_RTTI) {  // class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(char*, void*))(*(const BSMultiBoundShape_vtbl**)((*(char**)&this->boundShape)))->SetCenter)(((char*)this->boundShape), center);  // class: GUESS (confidence: medium) (read, not recorded)
            bound = this->boundShape;
            *(u32*)&bound->size.x = *(u32*)&this->size.x;
            *(u32*)&bound->size.y = *(u32*)&this->size.y;
            *(u32*)&bound->size.z = *(u32*)&this->size.z;
        } else {
            if ((bound = this->boundShape) != 0) ((PolymorphicObject*)bound)->DeletingDtor(1);
            BSMultiBoundAABB* boundMem = (BSMultiBoundAABB*)(AABB::operator new(sizeof(AABB)));  // src: GUESS (medium) new AABB storage
            this->boundShape = boundMem ? boundMem->Construct_140fe8120((unsigned*)center, (unsigned*)&this->size) : 0;
        }
    } else {
        // rotated: oriented bound
        if (bound && ((void* (*)(char*))(*(const NiObject_vtbl**)bound)->GetRTTI)((char*)bound) == BSMultiBoundOBB_ms_RTTI) {  // class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(char*, void*))(*(const BSMultiBoundShape_vtbl**)((*(char**)&this->boundShape)))->SetCenter)(((char*)this->boundShape), center);  // class: GUESS (confidence: medium) (read, not recorded)
            bound = this->boundShape;
            *(u32*)&bound->size.x = *(u32*)&this->size.x;
            *(u32*)&bound->size.y = *(u32*)&this->size.y;
            *(u32*)&bound->size.z = *(u32*)&this->size.z;
            *(Mat3*)&((Struct_BSOcclusionBox_boundShape*)(*(char**)&this->boundShape))->unk40[0] = *(Mat3*)&this->rotation;
        } else {
            if ((bound = this->boundShape) != 0) ((PolymorphicObject*)bound)->DeletingDtor(1);
            (*(void**)&this->boundShape) = new OBB((char*)this);
        }
    }
    this->updateFacesOrVertices = false;  // clear dirty flag
}
