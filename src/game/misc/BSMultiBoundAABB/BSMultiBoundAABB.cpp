// BSMultiBoundAABB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundAABB.h
#include "types/MemoryManager.h"
#include "types/Struct_140fcef10.h"
#include "types/NiBound.h"
#include "types/BSMultiBoundOBB.h"
#include <intrin.h>
#include "types/BSMultiBoundAABB.h"
#include "types/NiStream.h"
#include "types/BSMultiBoundShape.h"
#include "types/NiObject.h"
#include "field_vcall_fixed_strings_ref.h"
#include <xmmintrin.h>
#include "types/BSMultiBound.h"
#include <string.h>
#include <windows.h>
#include <math.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include <stddef.h>

namespace {
// Struct_140fe4070_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4070_this {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140fe4070_this) == 0x58, "Struct_140fe4070_this layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void BSMultiBoundShape_LoadBinary(void*);  // 140fe4f10
extern "C" void ReadNiPoint3(void* dst, NiStream* stream);  // 140edbfb0
extern "C" void BSMultiBoundShape_SaveBinary();  // 140fe4f50
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void BSMultiBoundShape_IsEqual();  // 140fe4f60
typedef bool (*sub_140fe4f60_fn)(float*, float*);
extern "C" char vtbl_1418000e0[];
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
namespace {
__forceinline float Abs(float x) { return _mm_cvtss_f32(_mm_andnot_ps(_mm_set_ss(-0.0f), _mm_set_ss(x))); }
// retail compares with `comiss x, 0 ; setbe` (not (x > 0))
__forceinline bool Le0(float x) { return !(x > 0.0f); }
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
struct MemoryManager;
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSIOStreamTraits_Read(char* s, void* a, unsigned b);  // 140fe45a0
extern "C" char DAT_1418000e0[];
extern "C" void* DAT_14331d7c0;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiMatrix3 {
    float m[3][3];

    __forceinline NiPoint3 operator*(const NiPoint3& pt) const {
        NiPoint3 res;
        res.x = m[0][0] * pt.x + m[0][1] * pt.y + m[0][2] * pt.z;
        res.y = m[1][0] * pt.x + m[1][1] * pt.y + m[1][2] * pt.z;
        res.z = m[2][0] * pt.x + m[2][1] * pt.y + m[2][2] * pt.z;
        return res;
    }
};

struct NiTransform {
    NiMatrix3 rot;
    NiPoint3 pos;
    float scale;

    __forceinline NiPoint3 operator*(const NiPoint3& pt) const {
        NiPoint3 res;
        res.x = (rot.m[0][0] * pt.x + rot.m[0][1] * pt.y + rot.m[0][2] * pt.z) * scale + pos.x;
        res.y = (rot.m[1][0] * pt.x + rot.m[1][1] * pt.y + rot.m[1][2] * pt.z) * scale + pos.y;
        res.z = (rot.m[2][0] * pt.x + rot.m[2][1] * pt.y + rot.m[2][2] * pt.z) * scale + pos.z;
        return res;
    }
};

struct VolumeObj {
    void** vftable;
    char pad08[0x14];
    NiPoint3 center;
    uint32_t pad28;
    NiPoint3 extents;
};

}
struct BSMultiBoundAABB;
extern "C" BSMultiBoundAABB* BSMultiBoundAABB_ctor_cea20(BSMultiBoundAABB*);
// 1415a743c
namespace {
struct Obj {
    char d[0x40];
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Obj() { BSMultiBoundAABB_ctor_cea20((BSMultiBoundAABB*)this); }
};
}
namespace {
// Struct_140fcf0a0_aPlanes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcf0a0_aPlanes {
    unsigned char _pad_0[0x8];
    unsigned char planes[0x58];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int mask;                 // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140fcf0a0_aPlanes) == 0x64, "Struct_140fcf0a0_aPlanes layout");
}

// sub_140213ab0  name: BSMultiBoundAABB::~BSMultiBoundAABB  // src: COMMONLIB (vtable slot 0x0: ~BSMultiBoundAABB() override)
BSMultiBoundAABB* BSMultiBoundAABB::DeletingDtor(unsigned int flags /* src: GUESS (high) (deleting-dtor flag bit 0 = free) */) {
    SKD_FN(140213ab0);
    (*(void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1) operator_delete_sized(this, 0x40);
    return this;
}

// sub_140fce760  name: BSMultiBoundAABB::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fce760: lazy-init allocate via MM, construct object via sub_140fe4f80, copy 3 dwords from a1 to result.
NiObject* BSMultiBoundAABB::CreateClone(void* cloning) {
    SKD_FN(140fce760);
    BSMultiBoundAABB* clone;  // src: GUESS (medium)
    BSMultiBoundAABB* mem;  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    mem = (BSMultiBoundAABB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (mem)
        clone = mem->Construct_140fcea20();  // src: GUESS (low)
    else
        clone = 0;
    ((BSMultiBoundShape*)this)->CopyMembers(clone, (NiCloningProcess*)cloning);  // src: GUESS (low)
    // slot 0x2D (SetCenter): copy the source center into the new object
    clone->SetCenter(&this->center);
    *(unsigned int*)&clone->size.x = *(unsigned int*)&this->size.x;
    *(unsigned int*)&clone->size.y = *(unsigned int*)&this->size.y;
    *(unsigned int*)&clone->size.z = *(unsigned int*)&this->size.z;
    return clone;  // src: GUESS (low)
}

// sub_140fce870  name: BSMultiBoundAABB::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140fce870 -- BSMultiBoundAABB::LoadBinary: base step (BSMultiBound), then two 3-float
// reads: the box centre (+0x1C) and the half-extents (+0x2C); the last read is a tail call.
void BSMultiBoundAABB::LoadBinary(NiStream* stream) {
    SKD_FN(140fce870);
    BSMultiBoundShape_LoadBinary(this);
    ReadNiPoint3(&this->center, stream);  // centre at +0x1C
    ReadNiPoint3(&this->size, stream);  // half-extents at +0x2C
}

// sub_140fce8c0  name: BSMultiBoundAABB::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fce8c0 - BSMultiBoundAABB::RegisterStreamables(NiStream&): forwards to the
// BSMultiBoundShape/NiObject registration and normalises the result to a bool.
bool BSMultiBoundAABB::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fce8c0);
    return this->BSMultiBoundShape::RegisterStreamables(stream) != 0;
}

// sub_140fce8e0  name: BSMultiBoundAABB::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140fce8e0: calls nullsub sub_140fe4f50, then sub_140edc070 on this+0x1c, then tail-calls it on this+0x2c.
void BSMultiBoundAABB::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140fce8e0);
    BSMultiBoundShape_SaveBinary();
    // center (0x1C) and size (0x2C) are both serialized through the same helper
    NiPoint3_SaveBinary((char*)&this->center, arStream);
    NiPoint3_SaveBinary((char*)&this->size, arStream);
}

// sub_140fce920  name: BSMultiBoundAABB::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fce920: compares two 0x38-byte float records (position at +0x1c..+0x24, extra vector at +0x2c..+0x34) after a predicate call.
bool BSMultiBoundAABB::IsEqual(NiObject* object) {
    SKD_FN(140fce920);
    bool r = ((sub_140fe4f60_fn)(void*)BSMultiBoundShape_IsEqual)((float*)this, (float*)object);
    if (r) {
        r = ((float*)object)[7] == this->center.x && ((float*)object)[8] == this->center.y && ((float*)object)[9] == this->center.z;
        if (((float*)object)[11] != this->size.x || ((float*)object)[12] != this->size.y || ((float*)object)[13] != this->size.z)
            return false;
    }
    return r;
}

// sub_140fcea20  name: BSMultiBoundAABB::BSMultiBoundAABB  // src: LE_MAP (??0BSMultiBoundAABB@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever D))
// sub_140fcea20 -- BSMultiBoundAABB ctor: base ctor sub_140fe4fb0((BSMultiBoundAABB*)this); vptr = vtbl_1418000e0; center (+0x1c..+0x24) and half-extent
// (+0x2c..+0x34) both initialised from the default vector {DAT_14331c458, DAT_14331c45c, DAT_14331c460}.
BSMultiBoundAABB* BSMultiBoundAABB::Construct_140fcea20() {
    SKD_FN(140fcea20);
    this->Construct();
    (*(void**)this) = vtbl_1418000e0;
    this->center.x = NiPoint3_ZERO;
    this->center.y = g_HighProcessData_ctor_float;
    this->center.z = g_HighProcessData_ctor_float_2;
    this->size.x = NiPoint3_ZERO;
    this->size.y = g_HighProcessData_ctor_float;
    this->size.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_140fceba0  name: BSMultiBoundAABB::CheckBound  // src: COMMONLIB (vtable slot 0x28: bool CheckBound(NiBound const&) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fceba0: BSMultiBoundAABB-style test of a sphere a2 = (x,y,z,radius) against the box a1 (center a1[7..9],
// half-extents a1[0xB..0xD]).  Returns 0 = outside, 1 = intersects, 2 = sphere fully inside the box.
unsigned BSMultiBoundAABB::CheckBound(float* aTargetBound /* name src: FO4_PDB */) {
    SKD_FN(140fceba0);
    float x = aTargetBound[0], y = aTargetBound[1], z = aTargetBound[2], r = aTargetBound[3];
    float dx = Abs(x - this->center.x);
    float hx = this->size.x;
    bool insideSoFar = Le0(dx - (hx - r));  // sphere not crossing the near x-face
    bool overlapX = Le0(dx - (hx + r));  // sphere overlaps the box on x
    if (!insideSoFar && !overlapX)
        return 0;
    float dy = Abs(y - this->center.y);
    float hy = this->size.y;
    if (insideSoFar)
        insideSoFar &= Le0(dy - (hy - r));
    bool overlapXY = overlapX && Le0(dy - (hy + r));
    if (!insideSoFar && !overlapXY)
        return 0;
    float dz = Abs(z - this->center.z);
    float hz = this->size.z;
    bool overlapXYZ = false;
    if (insideSoFar)
        insideSoFar = Le0(dz - (hz - r));
    if (Le0(dz - (hz + r)))
        overlapXYZ = overlapXY;
    if (insideSoFar)
        return 2;
    return overlapXYZ;
}

// sub_140fcecc0  name: BSMultiBoundAABB::CheckBound  // src: COMMONLIB (vtable slot 0x27: bool CheckBound(BSMultiBound const&) override)
int BSMultiBoundAABB::CheckBound_140fcecc0(BSMultiBound* aTargetBound /* name src: FO4_PDB */) {
    SKD_FN(140fcecc0);
    int kind = ((BSMultiBoundShape*)(*(char**)&aTargetBound->data))->GetType();  // src: GUESS (medium) (vcall result selects path)
    float boxPoints[24];  // src: GUESS (medium) (0x60 bytes filled by sub_140fcf840)
    float plane[4];  // src: GUESS (low) (passed to virtual set/apply)
    switch (kind) {
    case 2: {
        BSMultiBoundOBB* shape = (BSMultiBoundOBB*)(*(char**)&aTargetBound->data);  // src: GUESS (medium) (shape data pointer)
        if (!*(unsigned char*)&shape->isAxisAligned) {
            if (this->BSMultiBoundAABB::GetWithinPoint(&shape->center)) {
                memset(boxPoints, 0, 0x60);
                shape->GetVertices(boxPoints);
                float* boxPt = boxPoints + 2;  // src: GUESS (medium) (walks 3-float rows)
                int hitCount = 0;  // src: GUESS (medium) (row counter, returns 2 at 8)
                while (fabsf(boxPt[-2] - this->center.x) - this->size.x <= 0.0099999998f && fabsf(boxPt[-1] - this->center.y) - this->size.y <= 0.0099999998f && fabsf(*boxPt - this->center.z) - this->size.z <= 0.0099999998f) {
                    ++hitCount;
                    boxPt += 3;
                    if (hitCount >= 8) return 2;
                }
            }
            return 0;
        }
        break;
    }
    case 1:
        break;
    case 3: {
        BSMultiBoundShape* shapeObj = aTargetBound->data;  // src: GUESS (medium) (object receiving the virtual call)
        plane[0] = NiPoint3_ZERO;
        plane[2] = (g_HighProcessData_ctor_float_2);
        plane[1] = g_HighProcessData_ctor_float;
        *(int*)&plane[3] = 0;
        shapeObj->GetNiBound((NiBound*)plane);
        return ((int (*)(void*, float*))(*(const BSMultiBoundAABB_vtbl**)this)->CheckBound_28)(this, plane);
    }
    default:
        return 0;
    }
    float* shapeF = (float*)aTargetBound->data;  // src: GUESS (medium) (float view of shape data)
    float halfX = shapeF[11];  // src: GUESS (low) (extent along X)
    float gapX = fabsf(this->center.x - shapeF[7]) - this->size.x;  // src: GUESS (medium) (separation on X)
    float gapY = fabsf(this->center.y - shapeF[8]) - this->size.y;  // src: GUESS (medium) (separation on Y)
    float gapZ = fabsf(this->center.z - shapeF[9]) - this->size.z;  // src: GUESS (medium) (separation on Z)
    if (gapX > halfX) return 0;
    float halfY = shapeF[12];  // src: GUESS (low) (extent along Y)
    if (gapY > halfY) return 0;
    float halfZ = shapeF[13];  // src: GUESS (low) (extent along Z)
    if (gapZ > halfZ) return 0;
    if (gapX > -halfX || gapY > -halfY || gapZ > -halfZ) return 1;
    return 2;
}

// sub_140fcef10  name: BSMultiBoundAABB::WithinFrustum  // src: COMMONLIB (vtable slot 0x29: bool WithinFrustum(NiFrustumPlanes const&) override)
// sub_140fcef10: box (a1: center a1[7..9], half-extents a1[0xB..0xD]) vs frustum planes (a2: 6 planes of
// {nx,ny,nz,d} at +0x00, 16 bytes each; active-plane bitmask at a2+0x60).  Returns 0 if the box is entirely behind any
// active plane (all 8 corners have n.p - d < 0), else 1 (also 1 if no plane is active).
// A box with zero z-extent has coincident corner pairs: only the odd-numbered corners are tested then.
// Corner order: (+x,+y,+z) (+x,+y,-z) (+x,-y,+z) (+x,-y,-z) (-x,+y,+z) (-x,+y,-z) (-x,-y,+z) (-x,-y,-z).
unsigned int BSMultiBoundAABB::WithinFrustum(Struct_140fcef10* aPlanes /* name src: FO4_PDB */) {
    SKD_FN(140fcef10);
    // bit i set = frustum plane i is active
    int activePlanes = aPlanes->unk60;  // src: GUESS (high)
    if (!activePlanes)
        return 1;
    float halfZ = this->size.z;  // src: GUESS (medium)
    float cx = this->center.x, cy = this->center.y, cz = this->center.z;  // src: GUESS (high)
    float xm = cx - this->size.x;  // src: GUESS (medium)
    float xp = cx + this->size.x;  // src: GUESS (medium)
    float yp = cy + this->size.y;  // src: GUESS (medium)
    float ym = cy - this->size.y;  // src: GUESS (medium)
    float zp = cz + halfZ;  // src: GUESS (medium)
    float zm = cz - halfZ;  // src: GUESS (medium)
    float corners[24];  // src: GUESS (medium)
    corners[0] = xp;
    corners[1] = yp;
    corners[2] = zp;
    corners[3] = xp;
    corners[4] = yp;
    corners[5] = zm;
    corners[6] = xp;
    corners[7] = ym;
    corners[8] = zp;
    corners[9] = xp;
    corners[10] = ym;
    corners[11] = zm;
    corners[12] = xm;
    corners[13] = yp;
    corners[14] = zp;
    corners[15] = xm;
    corners[16] = yp;
    corners[17] = zm;
    corners[18] = xm;
    corners[19] = ym;
    corners[20] = zp;
    corners[21] = xm;
    corners[22] = ym;
    corners[23] = zm;

    float* plane = (float*)aPlanes;  // src: GUESS (medium)
    for (int planeIndex = 0; planeIndex < 6; ++planeIndex, plane += 4) {  // src: GUESS (medium)
        if (!((activePlanes >> planeIndex) & 1))
            continue;
        int cornerIndex = 0;  // src: GUESS (medium)
        float* corner = corners;  // src: GUESS (medium)
        // zero z-extent: skip the duplicate (even) corners
        while ((halfZ == 0.0f && (cornerIndex & 1) == 0) || ((plane[0] * corner[0] + plane[1] * corner[1]) + plane[2] * corner[2]) - plane[3] < 0.0f) {
            if (++cornerIndex >= 8)
                return 0;
            corner += 3;
        }
    }
    return 1;
}

// sub_140fcf150  name: BSMultiBoundAABB::GetNiBound  // src: COMMONLIB (vtable slot 0x2b: void GetNiBound(NiBound*) override)
// sub_140fcf150: computes bounding sphere (center + radius) from center and extent vectors
void BSMultiBoundAABB::GetNiBound(NiBound* dst__p /* src: GUESS (low) */) {
    SKD_FN(140fcf150);
    NiBound* dst = dst__p;
    // extent vector lives at 0x2C (size), center at 0x1C
    float dx = this->size.x;  // this: GUESS (medium)
    float dy = this->size.y;  // this: GUESS (medium)
    float dz = this->size.z;  // this: GUESS (medium)

    *(unsigned int*)&dst->center.x = *(const unsigned int*)&this->center.x;
    *(unsigned int*)&dst->center.y = *(const unsigned int*)&this->center.y;
    *(unsigned int*)&dst->center.z = *(const unsigned int*)&this->center.z;

    // radius = length of the extent vector
    float lenSq = (dy * dy + dx * dx) + dz * dz;  // this: GUESS (medium)
    dst->radius = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
}

// sub_140fcf1a0  name: BSMultiBoundAABB::GetPointWithin  // src: LE_MAP (?GetPointWithin@BSMultiBoundAABB@@UBE_NABVNiPoint3@@@Z in bsmain:BSMultiBoundAABB.obj, pair by rv1; the FO4 pair, by rv1, has the same name; CommonLib: BSMultiBoundAABB::GetWithinPoint)
// sub_140fcf1a0: BSMultiBoundAABB point-containment test with 0.01 slack: centre at +0x1c..+0x24, half-extents
// at +0x2c..+0x34. NaN compares pass (matches COMISS/JA).
bool BSMultiBoundAABB::GetWithinPoint(void* pos__p /* src: GUESS (medium) */) {
    SKD_FN(140fcf1a0);
    float* pos = (float*)pos__p;
    return !(fabsf(pos[0] - this->center.x) - this->size.x > 0.01f) && !(fabsf(pos[1] - this->center.y) - this->size.y > 0.01f) && !(fabsf(pos[2] - this->center.z) - this->size.z > 0.01f);
}

// sub_140fe8120  name: BSMultiBoundAABB::BSMultiBoundAABB  // src: GUESS (confidence: high) (calls base ctor, sets vtable, copies center and size vec3s into the object)
// sub_140fe8120 -- BSMultiBoundAABB ctor: base ctor, set vtable, copy center (+0x1c) and extents (+0x2c) vec3s.
BSMultiBoundAABB* BSMultiBoundAABB::Construct_140fe8120(unsigned* arCenter /* name src: FO4_PDB */, unsigned* arHalfExtents /* name src: FO4_PDB */) {
    SKD_FN(140fe8120);
    this->Construct();
    (*(void**)this) = vtbl_1418000e0;
    // center and size are copied as raw 32-bit words
    ((unsigned*)&this->center)[0] = arCenter[0];
    ((unsigned*)&this->center)[1] = arCenter[1];
    ((unsigned*)&this->center)[2] = arCenter[2];
    ((unsigned*)&this->size)[0] = arHalfExtents[0];
    ((unsigned*)&this->size)[1] = arHalfExtents[1];
    ((unsigned*)&this->size)[2] = arHalfExtents[2];
    return this;
}

// sub_140213c70  name: BSMultiBoundAABB::GetLength  // src: COMMONLIB (vtable slot 0x26: float GetLength() override)
// sub_140213c70 -- BSMultiBoundOBB / BSMultiBoundAABB vslot 0x26: returns the length of the
// float3 at +0x2c (e.g. the box half-extent vector): sqrt(x*x + y*y + z*z).
float BSMultiBoundAABB::GetLength() {
    SKD_FN(140213c70);
    float y = this->size.y;  // src: GUESS (medium) float3 component at +0x30
    float x = this->size.x;  // src: GUESS (medium) float3 component at +0x2c
    float z = this->size.z;  // src: GUESS (medium) float3 component at +0x34
    return sqrtf(x * x + y * y + z * z);
}

// sub_140fce9b0  name: BSMultiBoundAABB::CreateObject  // src: FO4_PDB (BSMultiBoundAABB::CreateObject, obj order: same position between paired neighbours, sim 0.68)
// sub_140fce9b0: lazy-init MM singleton, allocate 0x40 bytes, construct via sub_140fcea20 (null -> 0)
// static
BSMultiBoundAABB* BSMultiBoundAABB::CreateObject() {
    SKD_FN(140fce9b0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSMultiBoundAABB* mem = (BSMultiBoundAABB*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
        if (mem)
            return mem->Construct_140fcea20();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140fcf4c0  name: BSMultiBoundAABB::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes and runs AABB ctor)
// sub_140fcf4c0 - NiStream creator for BSMultiBoundAABB: allocate 0x40 bytes from the game
// MemoryManager (lazy singleton) and run the AABB constructor (sub_140fcea20, which returns the
// object); NULL when the allocation fails.
// static
void* BSMultiBoundAABB::Create() {
    SKD_FN(140fcf4c0);
    return new Obj;
}

// sub_140fcf0a0  name: BSMultiBoundAABB::CompletelyWithinFrustum  // src: COMMONLIB (vtable slot 0x2a: bool CompletelyWithinFrustum(NiFrustumPlanes const&) override)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// sub_140fcf0a0: frustum-culls an AABB/OBB at rcx against 6 planes and active mask at rdx.
unsigned int BSMultiBoundAABB::CompletelyWithinFrustum_140fcf0a0(void* aPlanes__p) {
    SKD_FN(140fcf0a0);
    const Struct_140fcf0a0_aPlanes* aPlanes /* name src: FO4_PDB */ = (const Struct_140fcf0a0_aPlanes*)aPlanes__p;
    unsigned int mask = aPlanes->mask;
    ptrdiff_t idx = 0;
    const float* p = (const float*)&aPlanes->planes;
    unsigned int bit = 1;
    do {
        if ((mask & bit) != 0) {
            float nx = p[-2];
            float ny = p[-1];
            float nz = p[0];
            float d = (ny * ((const float*)this)[8] + nx * ((const float*)this)[7]) + nz * ((const float*)this)[9];
            float r = (fabsf(ny) * ((const float*)this)[12] + fabsf(nx) * ((const float*)this)[11]) + fabsf(nz) * ((const float*)this)[13];
            if (d - r < p[1])
                return (unsigned int)(bool)(false);
        }
        ++idx;
        p += 4;
        bit += bit;
    } while (idx < 6);
    return (unsigned int)(bool)(true);
}
