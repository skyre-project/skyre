// BGSPrimitiveBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPrimitiveBox.h
#include "types/MemoryManager.h"
#include "types/BGSPrimitiveBox.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names
struct BSMultiBoundShape;
struct MemoryManager;

namespace {
// Struct_1402133c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402133c0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x14];
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0xC];           // 34  src: SHAPE (embedded object: address only)
    unsigned char rotationRowX[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationRowY[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationRowZ;                 // 60  src: GUESS (low)
    unsigned char unk64[0x4];           // 64  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402133c0_p) == 0x68, "Struct_1402133c0_p layout");
}
struct M3 {
    __m128 r0;
    __m128 r1;
    uint32_t r2;
};
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" bool BSMultiBoundOBB_IsRotationAxisAligned(void* a);  // 140fd0af0
extern "C" BSMultiBoundShape* BSMultiBoundShape_ctor(BSMultiBoundShape* self);  // 140fe4fb0
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5bdd0;
extern "C" char vtbl_1418000e0[];
extern "C" char vtbl_141800260[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" uint32_t DAT_1420cedb8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct AABB {
    char pad[0x40];
    static void* operator new(size_t size /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AABB(const uint32_t* bits /* src: GUESS (medium) */) {
        char* p = (char*)this;  // src: GUESS (high)
        BSMultiBoundShape_ctor((BSMultiBoundShape*)p);
        *(void**)p = vtbl_1418000e0;
        *(float*)(p + 0x1c) = NiPoint3_ZERO;
        *(float*)(p + 0x20) = g_HighProcessData_ctor_float;
        *(float*)(p + 0x24) = g_HighProcessData_ctor_float_2;
        *(uint32_t*)(p + 0x2c) = bits[3];
        *(uint32_t*)(p + 0x30) = bits[4];
        *(uint32_t*)(p + 0x34) = bits[5];
    }
};

struct OBB : AABB {
    char pad2[0x28];
    __forceinline OBB(const uint32_t* bits /* src: GUESS (medium) */) : AABB(bits) {
        char* p = (char*)this;  // src: GUESS (high)
        *(void**)p = vtbl_141800260;
        _mm_storeu_ps((float*)(p + 0x40), _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps((float*)(p + 0x50), _mm_loadu_ps((const float*)g_Sun_Update_float));
        *(uint32_t*)(p + 0x60) = g_Sun_Update_float_2;
        *(bool*)(p + 0x64) = BSMultiBoundOBB_IsRotationAxisAligned(p);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffd0[];

// sub_140213340  name: BGSPrimitiveBox::IsInside  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BGSPrimitive; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// AABB point containment test: a2 (point) inside box with symmetric half-extents a1[3..5].
bool BGSPrimitiveBox::IsInside(float* aPoint /* name src: FO4_PDB */) {
    SKD_FN(140213340);
    bool inside = false;  // src: GUESS (medium)
    if (aPoint[0] >= -this->halfExtent.x) {
        float y = aPoint[1];  // src: GUESS (medium)
        if (y >= -this->halfExtent.y) {
            float z = aPoint[2];  // src: GUESS (medium)
            if (z >= -this->halfExtent.z && aPoint[0] <= this->halfExtent.x && y <= this->halfExtent.y && z <= this->halfExtent.z)
                return true;
        }
    }
    return inside;  // src: GUESS (low)
}

// sub_1402133c0  name: BGSPrimitiveBox::MakeMultiBoundShape  // src: LE_MAP (?MakeMultiBoundShape@BGSPrimitiveBox@@UAEPAVBSMultiBoundShape@@AAVNiPoint3@@@Z, matched by vtable slot 0x4 of BGSPrimitiveBox +1 more)
// sub_1402133c0: constructs BSMultiBoundOBB or BSMultiBoundAABB from extent and euler angles
void* BGSPrimitiveBox::MakeMultiBoundShape(const float* akAngle /* name src: FO4_PDB */) {
    SKD_FN(1402133c0);
    const uint32_t* bits /* src: GUESS (medium) */ = (const uint32_t*)this;
    TagScope tag(0x1f);  // src: GUESS (low)
    __m128 mask = kMask_AllA;  // src: GUESS (low)
    float thresh = kFloat_0p01_copy3;  // src: GUESS (low)
    float x = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(akAngle[0]), mask));  // src: GUESS (low)
    float y = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(akAngle[1]), mask));  // src: GUESS (low)
    bool hasRot = x > thresh;  // src: GUESS (medium)
    if (y > thresh)
        hasRot = true;
    float z = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(akAngle[2]), mask));  // src: GUESS (low)
    void* res;  // src: GUESS (medium)
    if (z <= thresh && !hasRot) {
        res = new AABB(bits);
    } else {
        OBB* obb = new OBB(bits);  // src: GUESS (medium)
        M3 m;  // src: GUESS (medium)
        NiMatrix3_FromEulerAnglesXYZ(&m, akAngle[0], akAngle[1], akAngle[2]);
        Struct_1402133c0_p* p = (Struct_1402133c0_p*)obb;  // src: GUESS (high)
        _mm_storeu_ps((float*)&p->rotationRowX, m.r0);
        _mm_storeu_ps((float*)&p->rotationRowY, m.r1);
        p->rotationRowZ = m.r2;
        res = obb;
    }
    return res;
}

// sub_1402139f0  name: BGSPrimitiveBox::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSPrimitive; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// BGSPrimitive scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
BGSPrimitiveBox* BGSPrimitiveBox::DeletingDtor(unsigned int flags) {
    SKD_FN(1402139f0);
    *(char**)this = BGSPrimitive_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_1402132f0  name: BGSPrimitiveBox::SetRadii  // src: LE_MAP (?SetRadii@BGSPrimitiveBox@@UAEXAAVNiPoint3@@@Z, matched by vtable slot 0x2 of BGSPrimitiveBox)
// sub_1402132f0 -- BGSPrimitiveBox::SetExtents (vtbl slot 2): make the three extents absolute in place, then copy
// them to the box's half-extents at +0xc/+0x10/+0x14.
void BGSPrimitiveBox::SetRadii_1402132f0(float* extents /* src: GUESS (medium) */) {
    SKD_FN(1402132f0);
    extents[0] = fabsf(extents[0]);
    extents[1] = fabsf(extents[1]);
    extents[2] = fabsf(extents[2]);
    *(unsigned int*)&this->halfExtent.x = *(unsigned*)&extents[0];
    this->halfExtent.y = extents[1];
    this->halfExtent.z = extents[2];
}
