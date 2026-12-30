// BSMultiBoundOBB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundOBB.h
#include "types/BSMultiBoundShape.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSMultiBoundOBB.h"
#include "types/BSMultiBoundAABB.h"
#include <windows.h>
#include <emmintrin.h>
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiObject.h"
#include <xmmintrin.h>
#include "types/BSMultiBound.h"
#include <math.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140fd0510_buf_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd0510_buf_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140fcf520_clone: a record only this function uses, as far as it is known; src: SHAPE (used as BSMultiBoundOBB by the code it comes from or goes to, field names from there)
struct Struct_140fcf520_clone {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    unsigned char rotation[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char rotationRows[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fcf520_clone) == 0x58, "Struct_140fcf520_clone layout");
}

namespace {
// Struct_140fd0410_planes_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd0410_planes_el {
    unsigned char planeEquation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140fd0410_planes_el) == 0x10, "Struct_140fd0410_planes_el layout");
}

namespace {
// Struct_140fd02b0_planes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd02b0_planes {
    unsigned char _pad_0[0x8];
    unsigned char planes[0x58];  // +08  src: GUESS (medium)
    int activePlanes;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd02b0_planes) == 0x64, "Struct_140fd02b0_planes layout");
}

namespace {
// Struct_140fd0410_planes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd0410_planes {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x5E];          // 02  src: SHAPE (embedded object: address only)
    int mask;                          // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd0410_planes) == 0x64, "Struct_140fd0410_planes layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141800260[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiMatrix3_LoadBinary(void* dst, NiStream* stream);  // 140edfae0
extern "C" char BSMultiBoundOBB_IsRotationAxisAligned(void* self);  // 140fd0af0
extern "C" unsigned NiMatrix3_SaveBinary(float* m, NiStream* owner);  // 140edfb70
extern "C" char vtbl_141800260[];
namespace {
__forceinline float Abs(float x) { return _mm_cvtss_f32(_mm_andnot_ps(_mm_set_ss(-0.0f), _mm_set_ss(x))); }
__forceinline bool Le0(float x) { return !(x > 0.0f); }
__forceinline float F(char* p, int o) { return *(float*)(p + o); }
}
extern "C" long long BSMultiBoundAABB_CheckBound_cecc0(BSMultiBoundAABB*, BSMultiBound*);  // 140fcecc0
extern "C" void* NiPlane_ctor_f7430(void* out);  // 140ef7430
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

static __forceinline float absm(float x) {
    return fabsf(x);
}

// Tests up to 8 planes in blk against the bound's extents; returns 2 on a hit-all, 0 otherwise.
static __forceinline long long scan8(char* bound, float* planes) {  // src: GUESS (medium) (object whose +0x1c..+0x60 fields are read)
    float* p = planes + 2;  // src: GUESS (low)
    float cy = *(float*)((char*)bound + 0x20);  // src: GUESS (medium) (center.y)
    float cx = *(float*)((char*)bound + 0x1c);  // src: GUESS (medium) (center.x)
    float cz = *(float*)((char*)bound + 0x24);  // src: GUESS (medium) (center.z)
    float d0 = ((*(float*)((char*)bound + 0x40) * cx) + (*(float*)((char*)bound + 0x4c) * cy)) + (*(float*)((char*)bound + 0x58) * cz);  // src: GUESS (low)
    float d1 = ((*(float*)((char*)bound + 0x44) * cx) + (*(float*)((char*)bound + 0x50) * cy)) + (*(float*)((char*)bound + 0x5c) * cz);  // src: GUESS (low)
    float d2 = ((*(float*)((char*)bound + 0x48) * cx) + (*(float*)((char*)bound + 0x54) * cy)) + (*(float*)((char*)bound + 0x60) * cz);  // src: GUESS (low)
    long long i = 0;  // src: GUESS (medium) (plane counter, stops at 8)
    for (;;) {
        float v17 = p[-1];
        float v18 = p[-2];
        float v19 = p[0];
        if (absm(((v18 * *(float*)((char*)bound + 0x40) + v17 * *(float*)((char*)bound + 0x4c)) + v19 * *(float*)((char*)bound + 0x58)) - d0) - *(float*)((char*)bound + 0x2c) > 0.0f)
            break;
        if (absm(((v18 * *(float*)((char*)bound + 0x44) + v17 * *(float*)((char*)bound + 0x50)) + v19 * *(float*)((char*)bound + 0x5c)) - d1) - *(float*)((char*)bound + 0x30) > 0.0f)
            break;
        if (absm(((v18 * *(float*)((char*)bound + 0x48) + v17 * *(float*)((char*)bound + 0x54)) + v19 * *(float*)((char*)bound + 0x60)) - d2) - *(float*)((char*)bound + 0x34) > 0.0f)
            break;
        i++;
        p += 3;
        if (i >= 8)
            return 2;
    }
    return 0;
}

}
extern "C" char BSMultiBoundAABB_CompletelyWithinFrustum(void* self, void* a2);  // 140fcf0a0
namespace {
__forceinline float& FLD(char* p, int off) { return *(float*)(p + off); }
}
struct MemoryManager;
namespace {
__forceinline bool unit(float v) { return fabsf(v - -1.0f) <= 0.001f || fabsf(v - 1.0f) <= 0.001f; }
}

// sub_140213af0  name: BSMultiBoundOBB::~BSMultiBoundOBB  // src: COMMONLIB (vtable slot 0x0: ~BSMultiBoundOBB() override)
BSMultiBoundOBB* BSMultiBoundOBB::DeletingDtor(unsigned int flags) {
    SKD_FN(140213af0);
    (*(void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1) operator_delete_sized(this, 0x68);
    return this;
}

// sub_140fcf520  name: BSMultiBoundOBB::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
NiObject* BSMultiBoundOBB::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140fcf520);
    Struct_140fcf520_clone* clone;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiBoundOBB* allocated = (BSMultiBoundOBB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    clone = (Struct_140fcf520_clone*)allocated;
    if (allocated) {
        allocated->Construct_140fcea20();
        clone->vtbl = BSMultiBoundOBB_vftable;
        ((BSMultiBoundOBB*)clone)->isAxisAligned = true;
    } else {
        clone = 0;
    }
    this->BSMultiBoundAABB::CopyTo((BSMultiBoundOBB*)clone, (NiCloningProcess*)cloning);  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&clone->rotation, _mm_loadu_si128((__m128i*)&this->rotation));
    _mm_storeu_si128((__m128i*)&clone->rotationRows, _mm_loadu_si128((__m128i*)&this->rotation.entry[1][1]));  // src: GUESS (confidence: medium) (read off the code: member BSMultiBoundOBB (member rotation.entry[1][1]))
    ((BSMultiBoundOBB*)clone)->rotation.entry[2][2] = this->rotation.entry[2][2];  // src: GUESS (confidence: medium) (read off the code: clone -> BSMultiBoundOBB)
    ((BSMultiBoundOBB*)clone)->isAxisAligned = this->isAxisAligned;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fcf630  name: BSMultiBoundOBB::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140fcf630 - BSMultiBoundOBB::LoadBinary(NiStream&): base BSMultiBoundShape part
// (sub_140fce870), then the 0x30-byte OBB data block at +0x40 (sub_140edfae0 reads 12
// floats), then caches the "is axis aligned" test in the byte at +0x64.
void BSMultiBoundOBB::LoadBinary(NiStream* stream) {
    SKD_FN(140fcf630);
    this->BSMultiBoundAABB::LoadBinary(stream);
    NiMatrix3_LoadBinary(&this->rotation, stream);
    char axisAligned = BSMultiBoundOBB_IsRotationAxisAligned(this);  // src: GUESS (medium) (result of axis-aligned test, cached below)
    *(char*)&this->isAxisAligned = axisAligned;  // kept as raw byte store: isAxisAligned is bool, a bool store would change codegen
    return;  // src: GUESS (low)
}

// sub_140fcf680  name: BSMultiBoundOBB::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fcf680 - BSMultiBoundOBB::RegisterStreamables(NiStream&): forwards to the
// BSMultiBoundAABB-side registration thunk and normalises the result to a bool.
bool BSMultiBoundOBB::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fcf680);
    return this->BSMultiBoundAABB::RegisterStreamables(stream) != 0;
}

// sub_140fcf6a0  name: BSMultiBoundOBB::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140fcf6a0: call sub_140fce8e0((BSMultiBoundAABB*)this, (NiStream*)owner), then tail-call sub_140edfb70(this+0x40, (NiStream*)owner).
void BSMultiBoundOBB::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fcf6a0);
    this->BSMultiBoundAABB::SaveBinary(stream);
    return (void)(NiMatrix3_SaveBinary((float*)&this->rotation, stream));
}

// sub_140fcf6e0  name: BSMultiBoundOBB::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Base check via sub_140fce920, then compares the 9 rotation floats at +0x40..+0x60.
bool BSMultiBoundOBB::IsEqual(NiObject* object) {
    SKD_FN(140fcf6e0);
    bool baseEqual = this->BSMultiBoundAABB::IsEqual(object);  // src: GUESS (medium)
    if (baseEqual)
        return ((float*)object)[0x10] == ((float*)this)[0x10] && ((float*)object)[0x11] == ((float*)this)[0x11] && ((float*)object)[0x12] == ((float*)this)[0x12] && ((float*)object)[0x13] == ((float*)this)[0x13] && ((float*)object)[0x14] == ((float*)this)[0x14] && ((float*)object)[0x15] == ((float*)this)[0x15] && ((float*)object)[0x16] == ((float*)this)[0x16] && ((float*)object)[0x17] == ((float*)this)[0x17] && ((float*)object)[0x18] == ((float*)this)[0x18];
    return baseEqual;  // src: GUESS (low)
}

// sub_140fcf800  name: BSMultiBoundOBB::BSMultiBoundOBB  // src: FO4_PDB (BSMultiBoundOBB::BSMultiBoundOBB, Diaphora partial match (Same low complexity and names, ratio 0.955), agrees with candidate rank 1)
// sub_140fcf800: constructor for a bounding-box type. Runs the base init
// sub_140fcea20, sets the flag byte at +0x64, and installs the class vtable.
BSMultiBoundOBB* BSMultiBoundOBB::Construct() {
    SKD_FN(140fcf800);
    this->Construct_140fcea20();
    this->isAxisAligned = true;  // flag at +0x64 (isAxisAligned)
    (*(void**)this) = vtbl_141800260;
    return this;
}

// sub_140fcf840  name: BSMultiBoundOBB::GetVertices  // src: LE_MAP (?GetVertices@BSMultiBoundOBB@@QBEXPAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// 3x3 / 4-vector style transform: reads 0x18 floats from obb (center at [7..9], size at [0xB..0xD], axes at [0x10..0x18]), writes 0x18 floats to corners.
void BSMultiBoundOBB::GetVertices(float* corners /* src: GUESS (medium) */) {
    SKD_FN(140fcf840);
    BSMultiBoundOBB* obb /* src: GUESS (medium) */ = this;
    float sizeZ = obb->size.z;  // src: GUESS (medium)
    float zRot15 = sizeZ * obb->rotation.entry[1][2];  // src: GUESS (low)
    float centerY = obb->center.y;  // src: GUESS (medium)
    float yPlus = (float)(obb->size.x * obb->rotation.entry[1][0]) + centerY;  // src: GUESS (low)
    float centerZ = obb->center.z;  // src: GUESS (medium)
    float yMinus = centerY - (float)(obb->size.x * obb->rotation.entry[1][0]);  // src: GUESS (low)
    float centerX = obb->center.x;  // src: GUESS (medium)
    float zPlus = (float)(obb->size.x * obb->rotation.entry[2][0]) + centerZ;  // src: GUESS (low)
    float xPlus = (float)(obb->size.x * obb->rotation.entry[0][0]) + centerX;  // src: GUESS (low)
    float yRot14 = obb->size.y * obb->rotation.entry[1][1];  // src: GUESS (low)
    float xMinus = centerX - (float)(obb->size.x * obb->rotation.entry[0][0]);  // src: GUESS (low)
    float sizeY = obb->size.y;  // src: GUESS (medium)
    float zMinus = centerZ - (float)(obb->size.x * obb->rotation.entry[2][0]);  // src: GUESS (low)
    float yRot17 = sizeY * obb->rotation.entry[2][1];  // src: GUESS (low)
    float yRot11 = sizeY * obb->rotation.entry[0][1];  // src: GUESS (low)
    float sumA = zRot15 + yRot14;  // src: GUESS (low)
    float yRot17Alias = yRot17;  // src: GUESS (low)
    float diffA = yRot14 - zRot15;  // src: GUESS (low)
    float zRot12 = sizeZ * obb->rotation.entry[0][2];  // src: GUESS (low)
    float zRot18 = sizeZ * obb->rotation.entry[2][2];  // src: GUESS (low)
    float sumB = zRot12 + yRot11;  // src: GUESS (low)
    float diffB = yRot11 - zRot12;  // src: GUESS (low)
    corners[1] = yPlus + sumA;
    corners[0] = xPlus + sumB;
    corners[2] = zPlus + (float)(zRot18 + yRot17Alias);
    corners[4] = yPlus;
    corners[5] = zPlus;
    float edge24 = diffA + corners[4];  // src: GUESS (low)
    corners[3] = diffB + xPlus;
    float edge25 = (float)(yRot17Alias - zRot18) + corners[5];  // src: GUESS (low)
    corners[4] = edge24;
    corners[5] = edge25;
    corners[7] = yPlus;
    corners[8] = zPlus;
    float edge26 = corners[7] - diffA;  // src: GUESS (low)
    corners[6] = xPlus - diffB;
    corners[7] = edge26;
    corners[8] = zPlus - (float)(yRot17Alias - zRot18);
    corners[0xA] = yPlus;
    corners[0xB] = zPlus;
    float edge27 = corners[0xA] - sumA;  // src: GUESS (low)
    corners[9] = xPlus - sumB;
    corners[0xB] = zPlus - (float)(zRot18 + yRot17Alias);
    corners[0xA] = edge27;
    corners[0xD] = yMinus;
    corners[0xE] = zMinus;
    float edge28 = sumA + corners[0xD];  // src: GUESS (low)
    corners[0xC] = xMinus + sumB;
    float edge29 = (float)(zRot18 + yRot17Alias) + corners[0xE];  // src: GUESS (low)
    corners[0xD] = edge28;
    corners[0xE] = edge29;
    corners[0x10] = yMinus;
    corners[0x11] = zMinus;
    float edge30 = diffA + corners[0x10];  // src: GUESS (low)
    corners[0xF] = xMinus + diffB;
    float edge31 = (float)(yRot17Alias - zRot18) + corners[0x11];  // src: GUESS (low)
    corners[0x10] = edge30;
    corners[0x11] = edge31;
    corners[0x13] = yMinus;
    corners[0x14] = zMinus;
    float edge32 = corners[0x13] - diffA;  // src: GUESS (low)
    corners[0x12] = xMinus - diffB;
    corners[0x13] = edge32;
    corners[0x14] = zMinus - (float)(yRot17Alias - zRot18);
    corners[0x16] = yMinus;
    corners[0x17] = zMinus;
    float edge33 = corners[0x16] - sumA;  // src: GUESS (low)
    corners[0x15] = xMinus - sumB;
    corners[0x17] = zMinus - (float)(zRot18 + yRot17Alias);
    corners[0x16] = edge33;
}

// sub_140fcfb20  name: BSMultiBoundOBB::CheckBound  // src: COMMONLIB (vtable slot 0x28: bool CheckBound(NiBound const&) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fcfb20: BSMultiBoundOBB-style classify of a sphere sphere = (x,y,z,radius) against the box a1.
// a1: center @+0x1c, +0x20, +0x24; half-extents @+0x2c/+0x30/+0x34; rotation 3x3 @+0x40..0x60 (row-major, stride 4);
// byte @+0x64 = "axis aligned" -> use the AABB test sub_140fceba0.  Otherwise separating-axis test on the three box
// axes: for each axis the projected |center distance| is compared with (halfExtent -/+ r).
// Returns 0 = outside, 1 = intersects, 2 = sphere fully inside.
unsigned BSMultiBoundOBB::CheckBound(float* sphere /* src: GUESS (high) */) {
    SKD_FN(140fcfb20);
    if (*(unsigned char*)&this->isAxisAligned)
        return this->BSMultiBoundAABB::CheckBound(sphere);

    float sy = sphere[1];
    float r = sphere[3];
    float cy = this->center.y;
    float sz = sphere[2];
    float cz = this->center.z;
    float sx = *sphere;
    float hx = this->size.x;

    float distOnAxisX = Abs(((sy * this->rotation.entry[1][0] + sx * this->rotation.entry[0][0]) + sz * this->rotation.entry[2][0]) -
                   ((cy * this->rotation.entry[1][0] + this->center.x * this->rotation.entry[0][0]) + cz * this->rotation.entry[2][0]));
    bool ov = Le0(distOnAxisX - (hx + r));
    bool in = Le0(distOnAxisX - (hx - r));
    if (!in && !ov)
        return 0;

    float hy = this->size.y;
    float distOnAxisY = Abs((this->rotation.entry[1][1] * sy + this->rotation.entry[0][1] * sx + this->rotation.entry[2][1] * sz) -
                   ((this->rotation.entry[1][1] * cy + this->rotation.entry[0][1] * this->center.x) + this->rotation.entry[2][1] * cz));
    if (in)
        in &= Le0(distOnAxisY - (hy - r));
    bool overlapXY = ov && Le0(distOnAxisY - (hy + r));
    if (!in && !overlapXY)
        return 0;

    bool overlapXYZ = false;
    float hz = this->size.z;
    float distOnAxisZ = Abs(((sy * this->rotation.entry[1][2] + this->rotation.entry[0][2] * sx) + sz * this->rotation.entry[2][2]) -
                   ((cy * this->rotation.entry[1][2] + this->rotation.entry[0][2] * this->center.x) + cz * this->rotation.entry[2][2]));
    if (in)
        in = Le0(distOnAxisZ - (hz - r));
    if (Le0(distOnAxisZ - (hz + r)))
        overlapXYZ = overlapXY;
    if (in)
        return 2;
    return overlapXYZ;
}

// sub_140fcfd90  name: BSMultiBoundOBB::CheckBound  // src: COMMONLIB (vtable slot 0x27: bool CheckBound(BSMultiBound const&) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fcfd90: dispatch on virtual state of a2->+0x18; plane-test scan of 8 entries (fabs-threshold check), else vtable callbacks.
long long BSMultiBoundOBB::CheckBound_140fcfd90(BSMultiBound* other /* src: GUESS (medium) */) {
    SKD_FN(140fcfd90);
    if (((char*)this)[0x64])
        return BSMultiBoundAABB_CheckBound_cecc0(this, other);

    // Shape data of the other bound; its virtual state selects the path below.
    BSMultiBoundShape* shape = other->data;  // src: GUESS (low)
    int shapeState = shape->GetType();  // src: GUESS (medium) (virtual state query, slot 0x4A)

    __m128 planes[6];  // src: GUESS (low)
    char scratch[48];  // src: GUESS (low) (scratch buffer for the per-axis helper output)

    if (shapeState == 2) {
        BSMultiBoundOBB* shape2 = (BSMultiBoundOBB*)(*(char**)&other->data);  // src: GUESS (low)
        if (!((char*)shape2)[0x64]) {
            __m128 z = _mm_setzero_ps();  // src: GUESS (low) (zeroed plane block)
            planes[0] = z;
            planes[1] = z;
            planes[2] = z;
            planes[3] = z;
            planes[4] = z;
            planes[5] = z;
            shape2->GetVertices((float*)planes);  // src: GUESS (low)
            for (int k = 0; k < 3; k++)  // src: GUESS (low) (axis index)
                NiPlane_ctor_f7430(scratch + k * 0x10);
            return scan8((char*)this, (float*)planes);  // src: GUESS (low)
        }
    } else if (shapeState != 1) {
        if (shapeState == 3) {
            BSMultiBoundShape* shape3 = other->data;  // src: GUESS (low)
            float pos[4];  // src: GUESS (low) (point built from DAT constants, passed to shape virtual)
            pos[0] = NiPoint3_ZERO;
            pos[1] = g_HighProcessData_ctor_float;
            pos[2] = g_HighProcessData_ctor_float_2;
            *(int*)&pos[3] = 0;
            shape3->GetNiBound((NiBound*)pos);
            return ((long long (*)(void*, void*))(*(const BSMultiBoundOBB_vtbl**)this)->CheckBound_28)(this, pos);
        }
        return 0;
    }

    BSMultiBoundAABB* shape4 = (BSMultiBoundAABB*)(*(char**)&other->data);  // src: GUESS (low)
    __m128 zeroVector = _mm_setzero_ps();  // src: GUESS (low) (zeroed plane block)
    planes[0] = zeroVector;
    planes[1] = zeroVector;
    planes[2] = zeroVector;
    planes[3] = zeroVector;
    planes[4] = zeroVector;
    planes[5] = zeroVector;
    shape4->GetVertices((float*)planes);  // src: GUESS (low)
    for (int k = 0; k < 3; k++)  // src: GUESS (low) (axis index)
        NiPlane_ctor_f7430(scratch + k * 0x10);
    return scan8((char*)this, (float*)planes);  // src: GUESS (low)
}

// sub_140fd02b0  name: BSMultiBoundOBB::WithinFrustum  // src: COMMONLIB (vtable slot 0x29: bool WithinFrustum(NiFrustumPlanes const&) override)
// sub_140fd02b0: oriented box (a1) vs frustum planes (a2: 6 x {nx,ny,nz,d}, active-plane mask at a2+0x60).
// If a1+0x64 (axis aligned) is set -> sub_140fcef10 ((BSMultiBoundAABB*)(AABB version)).  Otherwise sub_140fcf840 expands the OBB into 8 corners
// (24 floats) and, for each active plane, tests whether any corner is on the positive side (n.p - d >= 0).
// Returns 1 if the box is (possibly) visible, 0 if all corners are behind some active plane.
// A box whose +0x34 (z half extent) is 0 has duplicated corner pairs, so every other corner (starting at 1) is tested.
unsigned int BSMultiBoundOBB::WithinFrustum(char* planes /* src: GUESS (medium) */) {
    SKD_FN(140fd02b0);
    if (this->isAxisAligned)
        return (unsigned int)(unsigned char)(this->BSMultiBoundAABB::WithinFrustum((Struct_140fcef10*)planes));
    float corners[24];  // src: GUESS (medium) 8 OBB corners, 3 floats each
    memset(corners, 0, sizeof(corners));
    this->GetVertices(corners);
    int zHalfBits = *(int*)&this->size.z;  // src: GUESS (low) raw bits of z half extent
    float* plane = (float*)&((Struct_140fd02b0_planes*)planes)->planes[0];  // src: GUESS (medium) current {nx,ny,nz,d} plane
    char visible = 1;  // src: GUESS (medium) cleared once a plane rejects the box
    int planeBit = 1;  // src: GUESS (medium) bit of the active-plane mask
    __int64 cornerStart = (zHalfBits == 0);  // src: GUESS (medium) 1 when z extent is zero
    __int64 cornerStep = 2 - (zHalfBits != 0);  // src: GUESS (medium) corner stride
    s64 planeIdx;  // src: GUESS (high) loop counter over 6 planes
    for (planeIdx = 0; planeIdx < 6; ++planeIdx) {
        if (!visible)
            break;
        if ((planeBit & ((Struct_140fd02b0_planes*)planes)->activePlanes) != 0) {
            char allBehind = 1;  // src: GUESS (medium) every tested corner so far is behind this plane
            s64 cornerIdx = cornerStart;  // src: GUESS (medium)
            float* corner = corners + 3 * cornerStart + 2;  // src: GUESS (medium)
            do {
                if (!allBehind)
                    break;
                float dist = (float)((float)((float)(plane[-2] * corner[-2]) + (float)(plane[-1] * corner[-1]))  // src: GUESS (low)
                                     + (float)(*corner * *plane)) -
                             plane[1];  // src: GUESS (medium) signed distance to plane
                int side = dist >= 0.0f ? dist > 0.0f : 2;  // src: GUESS (low) 2 = strictly negative
                allBehind = (side == 2);
                cornerIdx += cornerStep;
                corner += 3 * cornerStep;
            } while (cornerIdx < 8);
            visible = !allBehind;
        }
        plane += 4;
        planeBit *= 2;
    }
    return (unsigned int)(unsigned char)(visible);
}

// sub_140fd0410  name: BSMultiBoundOBB::CompletelyWithinFrustum  // src: COMMONLIB (vtable slot 0x2a: bool CompletelyWithinFrustum(NiFrustumPlanes const&) override)
// sub_140fd0410: if a1->byte[0x64] tail-calls sub_140fcf0a0; else builds 8 corners via sub_140fcf840 and tests planes in a2 (mask a2+0x60) against them.
char BSMultiBoundOBB::CompletelyWithinFrustum_140fd0410(void* frustum /* src: GUESS (medium) */) {
    SKD_FN(140fd0410);
    Struct_140fd0410_planes* planes = (Struct_140fd0410_planes*)frustum;  // src: GUESS (medium) frustum plane block, mask at +0x60
    // Flag at 0x64 selects the alternate (AABB) path.
    if (this->isAxisAligned)
        return BSMultiBoundAABB_CompletelyWithinFrustum(this, frustum);
    float corners[24];  // src: GUESS (high) 8 corners x 3 floats
    memset(corners, 0, sizeof(corners));
    this->GetVertices(corners);
    for (int plane = 0; plane < 6; ++plane) {  // src: GUESS (medium) plane index
        long mask = planes->mask;  // src: GUESS (medium) active-plane bitmask
        if (!_bittest(&mask, plane))
            continue;
        float* planeEq = (float*)((Struct_140fd0410_planes_el*)planes)[plane].planeEquation;  // src: GUESS (medium) plane equation block
        float x = planeEq[0], y = planeEq[1], z = planeEq[2], w = planeEq[3];  // src: GUESS (low) plane normal + distance
        for (int k = 0; k < 8; ++k) {  // src: GUESS (low) corner index
            float* c = corners + 3 * k;  // src: GUESS (medium) corner pointer
            float d = x * c[0] + y * c[1] + z * c[2] - w;  // src: GUESS (low) signed distance to plane
            if (d < 0.0f)
                return 0;
        }
    }
    return 1;
}

// sub_140fd0510  name: BSMultiBoundOBB::GetPointWithin  // src: LE_MAP (?GetPointWithin@BSMultiBoundOBB@@UBE_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSMultiBoundOBB::GetWithinPoint)
// sub_140fd0510: BSMultiBoundOBB point-containment test with 0.01 slack. If the +0x64 flag is set it defers to the
// locals: src: GUESS (confidence: medium) (named from their use)
// AABB test (sub_140fcf1a0). Otherwise tests the point against the oriented box: centre +0x1c, axes (3x3 at
// +0x40..+0x60), half-extents +0x2c..+0x34. Retail first default-constructs three 16-byte vectors on the stack
// (sub_140ef7430) that are otherwise unused; kept.
bool BSMultiBoundOBB::GetWithinPoint(void* a2__p) {
    SKD_FN(140fd0510);
    float* testPoint = (float*)a2__p;
    if (*(unsigned char*)&this->isAxisAligned)
        return this->BSMultiBoundAABB::GetWithinPoint(testPoint);

    __declspec(align(16)) char buf[0x30];
    for (int i = 0; i < 3; ++i)
        NiPlane_ctor_f7430((char*)ARRAY_ELEMENT(Struct_140fd0510_buf_el, buf, i));

    float centerY = *(float*)&this->center.y;
    float centerX = *(float*)&this->center.x;
    float centerZ = *(float*)&this->center.z;
    float pointX = testPoint[0];
    float pointZ = testPoint[2];
    float axisBX = *(float*)&this->rotation.entry[0][1];
    float centerAlongC = (centerY * *(float*)&this->rotation.entry[1][2] + centerX * *(float*)&this->rotation.entry[0][2]) + centerZ * *(float*)&this->rotation.entry[2][2];
    float pointY = testPoint[1];
    float centerAlongB = (centerY * *(float*)&this->rotation.entry[1][1] + centerX * axisBX) + centerZ * *(float*)&this->rotation.entry[2][1];

    return !(fabsf(((*(float*)&this->rotation.entry[1][0] * pointY + *(float*)&this->rotation.entry[0][0] * pointX) + *(float*)&this->rotation.entry[2][0] * pointZ) - ((*(float*)&this->center.y * *(float*)&this->rotation.entry[1][0] + centerX * *(float*)&this->rotation.entry[0][0]) + centerZ * *(float*)&this->rotation.entry[2][0])) - *(float*)&this->size.x > 0.01f) && !(fabsf(((pointY * *(float*)&this->rotation.entry[1][1] + axisBX * pointX) + pointZ * *(float*)&this->rotation.entry[2][1]) - centerAlongB) - *(float*)&this->size.y > 0.01f) && !(fabsf(((pointX * *(float*)&this->rotation.entry[0][2] + pointY * *(float*)&this->rotation.entry[1][2]) + pointZ * *(float*)&this->rotation.entry[2][2]) - centerAlongC) - *(float*)&this->size.z > 0.01f);
}

// sub_140fcf780  name: BSMultiBoundOBB::CreateObject  // src: FO4_PDB (BSMultiBoundOBB::CreateObject, grow rv6 G3)
// static
BSMultiBoundOBB* BSMultiBoundOBB::CreateObject() {
    SKD_FN(140fcf780);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMultiBoundOBB* obb = (BSMultiBoundOBB*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (high) (allocated object is the OBB, size 0x68)
        if (!obb)
            return nullptr;
        obb->Construct_140fcea20();  // src: GUESS (low)
        (*(void**)obb) = BSMultiBoundOBB_vftable;  // OBB vtable
        obb->isAxisAligned = true;  // flag byte at 0x64
        return obb;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fd0af0  name: BSMultiBoundOBB::IsRotationAxisAligned  // src: GUESS (confidence: medium) (checks rotation column sums against ±1 within 0.001 tolerance; returns bool; called from LoadBinary )
// sub_140fd0af0 -- BSMultiBoundOBB: is the rotation (9 floats at +0x40) axis-aligned enough? For each column j the sum
// rot[j] + rot[3+j] + rot[6+j] (summed in that order: +0x40/+0x4c/+0x58 ...) must be within 0.001 of -1 or +1.
// Float (single precision) arithmetic as retail. Written for the nif host (hosts2) from the asm.
bool BSMultiBoundOBB::IsRotationAxisAligned() {
    SKD_FN(140fd0af0);
    float colSum0 = this->rotation.entry[1][0] + this->rotation.entry[0][0] + this->rotation.entry[2][0];  // src: GUESS (medium)
    if (!unit(colSum0)) return false;
    float colSum1 = this->rotation.entry[1][1] + this->rotation.entry[0][1] + this->rotation.entry[2][1];  // src: GUESS (medium)
    if (!unit(colSum1)) return false;
    float colSum2 = this->rotation.entry[1][2] + this->rotation.entry[0][2] + this->rotation.entry[2][2];  // src: GUESS (medium)
    return unit(colSum2);
}
