// BSWaterShaderMaterial: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShaderMaterial.h
#include "types/MemoryManager.h"
#include "ref_release.h"
#include <new>
#include <intrin.h>
#include "types/BSShaderMaterial.h"
#include "types/BSWaterShaderMaterial.h"
#include <stdint.h>
#include <math.h>
#include <string.h>
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14155a660_other: the fields this code uses; src: SHAPE (23 accesses, class not known)
struct Struct_14155a660_other {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char unk60[0xE0];          // 60
    unsigned int unk140;                // 140
    unsigned int unk144;                // 144
    unsigned int unk148;                // 148
    unsigned int unk14C;                // 14C
    unsigned int unk150;                // 150
    unsigned int unk154;                // 154
    unsigned int unk158;                // 158
    unsigned int unk15C;                // 15C
    unsigned int unk160;                // 160
    unsigned int unk164;                // 164
    unsigned int unk168;                // 168
    unsigned int unk16C;                // 16C
    unsigned int unk170;                // 170
    unsigned int unk174;                // 174
    unsigned int unk178;                // 178
    unsigned char unk17C;               // 17C
    unsigned char unk17D;               // 17D
};
}

namespace {
// Struct_14155a3a0_Mat_this_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14155a3a0_Mat_this_v {
    unsigned char _pad_0[0x174];
    unsigned char unk174[0x8];  // 174
};
static_assert(sizeof(Struct_14155a3a0_Mat_this_v) == 0x17C, "Struct_14155a3a0_Mat_this_v layout");
}

namespace {
// Struct_14155a3a0_Mat_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14155a3a0_Mat_this {
    unsigned char _pad_0[0x174];
    unsigned char unk174[0x9];          // 174
    unsigned char unk17D[0x8];          // 17D
};
static_assert(sizeof(Struct_14155a3a0_Mat_this) == 0x185, "Struct_14155a3a0_Mat_this layout");
}

namespace {
// Struct_14155a910_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155a910_other {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14155a910_other) == 0xF8, "Struct_14155a910_other layout");
}
extern "C" void* vtbl_141b49258[];
extern "C" void BSShaderMaterial_ctor(void*);  // 1415755b0
extern "C" void BSShaderMaterial_dtor_75600(void*);  // 141575600
extern "C" void ReleaseRefCountedSlot_b29a0(void*);  // 1401b29a0
extern "C" void NiPlane_ctor_f7430(void*);  // 140ef7430
namespace {
struct Base {
    void** vt;
    unsigned char body[0x30];
    __forceinline Base() { BSShaderMaterial_ctor(this); }
    __forceinline ~Base() { BSShaderMaterial_dtor_75600(this); }
};
struct VtBase : Base {
    __forceinline VtBase() { vt = vtbl_141b49258; }
};
struct TexPtr {
    void* p;
    __forceinline TexPtr() : p(0) {}
    __forceinline ~TexPtr() { ReleaseRefCountedSlot_b29a0(this); }
};
struct Sub {
    unsigned char b[0x10];
    __forceinline Sub() { NiPlane_ctor_f7430(this); }
};
struct Mat : VtBase {
    TexPtr t0, t1, t2, t3, t4;
#define P(n) unsigned long long p##n;
    P(0)
    P(1) P(2) P(3) P(4) P(5) P(6) P(7) P(8) P(9) P(10) P(11) P(12) P(13)
        P(14) P(15) P(16) P(17) P(18) P(19) P(20) P(21) P(22) P(23) P(24) P(25) P(26) P(27)
#undef P
            Sub s140;
    unsigned long long q150;
    unsigned long long q158;
    float f160;
    unsigned char tail[0x1c];
    __forceinline Mat()
        : p0(0), p1(0), p2(0), p3(0), p4(0), p5(0), p6(0), p7(0), p8(0), p9(0), p10(0), p11(0), p12(0), p13(0),
          p14(0), p15(0), p16(0), p17(0), p18(0), p19(0), p20(0), p21(0), p22(0), p23(0), p24(0), p25(0), p26(0),
          p27(0) {
        q150 = 0x3f800000;
        f160 = 1.0f;
        *(unsigned long long*)&((Struct_14155a3a0_Mat_this_v*)this)->unk174[0] = 0;
        *((char*)((Struct_14155a3a0_Mat_this*)this)->unk17D) = 0;
    }
};
}
namespace {
struct RefObj {
    void** vt;
    volatile int rc;
};
struct Ref {
    RefObj* p;
    ~Ref() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
    void reset() {
        RefObj* o = p;
        if (o) {
            p = 0;
            refs::Release((NiRefObject*)o);
        }
    }
};
struct Base_14155a4e0 {
    void* vt;
    char pad[0x30];
    ~Base_14155a4e0() { BSShaderMaterial_dtor_75600(this); }
};
struct Obj : Base_14155a4e0 {
    Ref a, b, c, d, e;
    ~Obj() {
        vt = vtbl_141b49258;
        a.reset();
        b.reset();
        c.reset();
        d.reset();
        e.reset();
    }
};
}
extern "C" void BSShaderMaterial_CopyMembers(BSShaderMaterial* self, BSShaderMaterial* src);  // 141575700
namespace {
struct BlockE0 {
    uint64_t data[28];
};

struct RefObj_14155a660 {
    void (**vtbl)(RefObj_14155a660*);
    volatile long refCount;
};

__forceinline void AssignRef(RefObj_14155a660** dstSlot /* src: GUESS (medium) */, RefObj_14155a660* srcObj /* src: GUESS (medium) */) {
    RefObj_14155a660* oldObj = *dstSlot;  // src: GUESS (medium)
    if (oldObj != srcObj) {
        if (srcObj) {
            _InterlockedIncrement(&srcObj->refCount);
        }
        *dstSlot = srcObj;
        if (oldObj) refs::Release((NiRefObject*)oldObj);
    }
}
}
extern "C" bool NiColorA_IsEqual(void* a1, void* a2);  // 14155aec0
extern "C" float DAT_141b5bdd0;
extern "C" void BSCRC32_GenerateCRC_e2510(void* dst, void* src, unsigned int n);  // 140ce2510
namespace {
struct Blk {
    __m128 a[14];
    __m128 b[3];
    float f;
    int i1;
    int i2;
    int i3;
};
}
struct Mat_14155adb0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Mat_14155adb0* BSWaterShaderMaterial_ctor(Mat_14155adb0* self);  // 14155a3a0
// sub_14155ae30: lazy-init DAT_1434868f0 via sub_141563d10, using a scratch Mat released by sub_14155a4e0.
struct BSShaderMaterial;
struct BSWaterShaderMaterial;
struct Mat_14155ae30 {
    char d[0x188];
};
struct Obj_14155ae30;
struct Cache;
extern "C" void BSWaterShaderMaterial_dtor_5a4e0(void* o);
extern "C" BSShaderMaterial* BSShaderMaterialCache_GetOrCreateMaterial(void* self, void* m, bool unique, bool flag);
extern "C" __declspec(dllimport) void* DAT_1432309d8_dummy;
extern "C" char DAT_1432309d8[];
extern "C" Mat_14155ae30* DAT_1434868f0;
namespace {
struct Holder {
    Mat_14155ae30 m;
    ~Holder() { BSWaterShaderMaterial_dtor_5a4e0(&m); }
};
}

// sub_14155a3a0  name: BSWaterShaderMaterial::BSWaterShaderMaterial  // src: FO4_PDB (BSWaterShaderMaterial::BSWaterShaderMaterial, name bridge: our GUESS name, sim 0.87, call graph consistent)
// sub_14155a3a0 -- BSWaterShaderMaterial constructor: base material ctor (sub_1415755b0), five null texture
// pointers (+0x38..+0x58), zeroed parameter block (+0x60..+0x13f), the +0x140 sub-object (sub_140ef7430),
// UV scale (1,0) at +0x150, 1.0 at +0x160 and the trailing flags cleared.
// EH unwind map: base dtor sub_141575600, texture smart-pointer dtor sub_1401b29a0.
void* BSWaterShaderMaterial::Construct() {
    SKD_FN(14155a3a0);
    Mat* self = (Mat*)this;
    return new (self) Mat();
}

// sub_14155a4e0  name: BSWaterShaderMaterial::~BSWaterShaderMaterial  // src: FO4_PDB (order: between 14155a3a0 and 14155a660; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 237, here 366)
// sub_14155a4e0 -- BSWaterShaderMaterial-style dtor: set vtable, null out 5 NiPointer members (+0x38..+0x58), then member dtors (reverse) and base dtor sub_141575600 as tail call.
void BSWaterShaderMaterial::Destruct() {
    SKD_FN(14155a4e0);
    Obj* o = (Obj*)this;
    o->Obj::~Obj();
}

// sub_14155a660  name: BSWaterShaderMaterial::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
// Copy members of a scene/effect object from src to self (sub_14155a660).
void BSWaterShaderMaterial::CopyMembers(BSShaderMaterial* other /* src: GUESS (medium) */) {
    SKD_FN(14155a660);
    BSShaderMaterial_CopyMembers(this, other);

    *(BlockE0*)&this->shallowWaterColor = *(const BlockE0*)&((Struct_14155a660_other*)other)->unk60[0];

    *(uint32_t*)&this->plane.normal.x = ((Struct_14155a660_other*)other)->unk140;
    *(uint32_t*)&this->plane.normal.y = ((Struct_14155a660_other*)other)->unk144;
    *(uint32_t*)&this->plane.normal.z = ((Struct_14155a660_other*)other)->unk148;
    *(uint32_t*)&this->plane.constant = ((Struct_14155a660_other*)other)->unk14C;
    *(uint32_t*)&this->blendRadius = ((Struct_14155a660_other*)other)->unk150;
    *(uint32_t*)&this->flowmapScale = ((Struct_14155a660_other*)other)->unk154;
    *(uint32_t*)&this->aboveWaterFogDistFar = ((Struct_14155a660_other*)other)->unk158;
    *(uint32_t*)&this->aboveWaterFogRange = ((Struct_14155a660_other*)other)->unk15C;
    *(uint32_t*)&this->aboveWaterFogAmount = ((Struct_14155a660_other*)other)->unk160;
    *(uint32_t*)&this->underwaterFogDistFar = ((Struct_14155a660_other*)other)->unk164;
    *(uint32_t*)&this->underwaterFogRange = ((Struct_14155a660_other*)other)->unk168;
    *(uint32_t*)&this->underwaterFogAmount = ((Struct_14155a660_other*)other)->unk16C;
    *(uint32_t*)&this->fresnelAmount = ((Struct_14155a660_other*)other)->unk170;
    this->uwTexOffsetX = ((Struct_14155a660_other*)other)->unk174;
    this->uwTexOffsetY = ((Struct_14155a660_other*)other)->unk178;
    this->updateConstants = ((Struct_14155a660_other*)other)->unk17C;
    this->useDefaultReflectionTexture = ((Struct_14155a660_other*)other)->unk17D;

    // Texture refs are retained/released through AssignRef (refcounted NiPointer slots).
    AssignRef((RefObj_14155a660**)&this->staticReflectionTexture, *(RefObj_14155a660**)&((Struct_14155a660_other*)other)->unk38);
    AssignRef((RefObj_14155a660**)&this->normalTexture1, *(RefObj_14155a660**)&((Struct_14155a660_other*)other)->unk40);
    AssignRef((RefObj_14155a660**)&this->normalTexture2, *(RefObj_14155a660**)&((Struct_14155a660_other*)other)->unk48);
    AssignRef((RefObj_14155a660**)&this->normalTexture3, *(RefObj_14155a660**)&((Struct_14155a660_other*)other)->unk50);
    AssignRef((RefObj_14155a660**)&this->normalTexture4, *(RefObj_14155a660**)&((Struct_14155a660_other*)other)->unk58);
}

// sub_14155a910  name: BSWaterShaderMaterial::DoIsCopy  // src: COMMONLIB (vtable slot 0x3: bool DoIsCopy(BSShaderMaterial* a_other) override)
// Compares two objects for equality across base data, float tolerances, sub-objects, and trailing fields.
bool BSWaterShaderMaterial::DoIsCopy(BSShaderMaterial* other /* src: GUESS (high) */) {
    SKD_FN(14155a910);
    // other is the same object as a BSWaterShaderMaterial here (the caller guarantees the type)
    BSWaterShaderMaterial* otherWater = (BSWaterShaderMaterial*)other;  // src: GUESS (medium)

    // base-class compare (BSShaderMaterial::DoIsCopy)
    if (!this->BSShaderMaterial::DoIsCopy(other))
        return false;

    if (fabsf(this->shallowWaterColor.red - otherWater->shallowWaterColor.red) > kFloat_0p01_copy3 || fabsf(this->shallowWaterColor.green - otherWater->shallowWaterColor.green) > kFloat_0p01_copy3 || fabsf(this->shallowWaterColor.blue - otherWater->shallowWaterColor.blue) > kFloat_0p01_copy3 || fabsf(this->sunSparklePower - otherWater->sunSparklePower) > kFloat_0p01_copy3 || fabsf(this->deepWaterColor.red - otherWater->deepWaterColor.red) > kFloat_0p01_copy3 || fabsf(this->deepWaterColor.green - otherWater->deepWaterColor.green) > kFloat_0p01_copy3 || fabsf(this->deepWaterColor.blue - otherWater->deepWaterColor.blue) > kFloat_0p01_copy3 || fabsf(this->deepWaterColor.alpha - otherWater->deepWaterColor.alpha) > kFloat_0p01_copy3 || fabsf(this->reflectionColor.red - otherWater->reflectionColor.red) > kFloat_0p01_copy3 || fabsf(this->reflectionColor.green - otherWater->reflectionColor.green) > kFloat_0p01_copy3 || fabsf(this->reflectionColor.blue - otherWater->reflectionColor.blue) > kFloat_0p01_copy3 || fabsf(this->reflectionColor.alpha - otherWater->reflectionColor.alpha) > kFloat_0p01_copy3) {
        return false;
    }

    return NiColorA_IsEqual(&this->sunSpecularPower, &static_cast<BSWaterShaderMaterial*>(other)->sunSpecularPower) && NiColorA_IsEqual(&this->unk0A0, &static_cast<BSWaterShaderMaterial*>(other)->unk0A0) && NiColorA_IsEqual(&this->unk0B0, &static_cast<BSWaterShaderMaterial*>(other)->unk0B0) && NiColorA_IsEqual(&this->unk0C0, &static_cast<BSWaterShaderMaterial*>(other)->unk0C0) && NiColorA_IsEqual(&this->unk0D0, &static_cast<BSWaterShaderMaterial*>(other)->unk0D0) && NiColorA_IsEqual(&this->noiseFalloff, &static_cast<BSWaterShaderMaterial*>(other)->noiseFalloff) && NiColorA_IsEqual(&this->depthProperties, ((Struct_14155a910_other*)other)->unkF0) && NiColorA_IsEqual(this->uvScaleA, &static_cast<BSWaterShaderMaterial*>(other)->uvScaleA[0]) && NiColorA_IsEqual(this->amplitudeA, &static_cast<BSWaterShaderMaterial*>(other)->amplitudeA[0]) && this->flowmapScale == otherWater->flowmapScale && this->aboveWaterFogDistFar == otherWater->aboveWaterFogDistFar && this->aboveWaterFogRange == otherWater->aboveWaterFogRange && this->aboveWaterFogAmount == otherWater->aboveWaterFogAmount && this->underwaterFogDistFar == otherWater->underwaterFogDistFar && this->underwaterFogRange == otherWater->underwaterFogRange && this->underwaterFogAmount == otherWater->underwaterFogAmount && this->fresnelAmount == otherWater->fresnelAmount && this->uwTexOffsetX == otherWater->uwTexOffsetX && this->uwTexOffsetY == otherWater->uwTexOffsetY;
}

// sub_14155ac20  name: BSWaterShaderMaterial::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_14155ac20: zero a 0x120-byte block, fill it from *(a1) fields, call helpers, return dword result.
unsigned int BSWaterShaderMaterial::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(14155ac20);
    Blk blk;  // src: GUESS (medium) packed CRC input block
    blk.a[0] = _mm_setzero_ps();
    blk.a[1] = _mm_setzero_ps();
    blk.a[2] = _mm_setzero_ps();
    blk.a[3] = _mm_setzero_ps();
    blk.a[4] = _mm_setzero_ps();
    blk.a[5] = _mm_setzero_ps();
    blk.a[6] = _mm_setzero_ps();
    blk.a[7] = _mm_setzero_ps();
    blk.a[8] = _mm_setzero_ps();
    blk.a[9] = _mm_setzero_ps();
    blk.a[10] = _mm_setzero_ps();
    blk.a[11] = _mm_setzero_ps();
    blk.a[12] = _mm_setzero_ps();
    blk.a[13] = _mm_setzero_ps();
    NiPlane_ctor_f7430(blk.b);
    blk.a[0] = _mm_loadu_ps((const float*)&this->shallowWaterColor);
    blk.i1 = this->uwTexOffsetX;
    blk.a[1] = _mm_loadu_ps((const float*)&this->deepWaterColor);
    blk.i2 = this->uwTexOffsetY;
    blk.a[2] = _mm_loadu_ps((const float*)&this->reflectionColor);
    blk.a[3] = _mm_loadu_ps(&this->sunSpecularPower);
    blk.a[4] = _mm_loadu_ps((const float*)&this->unk0A0);
    blk.a[5] = _mm_loadu_ps((const float*)&this->unk0B0);
    blk.a[6] = _mm_loadu_ps((const float*)&this->unk0C0);
    blk.a[7] = _mm_loadu_ps((const float*)&this->unk0D0);
    blk.a[8] = _mm_loadu_ps(&this->noiseFalloff);
    blk.a[9] = _mm_loadu_ps((const float*)&this->depthProperties);
    blk.a[10] = _mm_loadu_ps((const float*)&this->normalScroll1);
    blk.a[11] = _mm_loadu_ps((const float*)&this->normalScroll3);
    blk.a[12] = _mm_loadu_ps(&this->uvScaleA[0]);
    blk.a[13] = _mm_loadu_ps(&this->amplitudeA[0]);
    blk.b[0] = _mm_loadu_ps((const float*)&this->plane);
    blk.b[1] = _mm_loadu_ps(&this->blendRadius);
    blk.b[2] = _mm_loadu_ps(&this->aboveWaterFogAmount);
    blk.f = this->fresnelAmount;
    blk.i3 = this->BSShaderMaterial::ComputeCRC32(seed);
    unsigned int crc;  // src: GUESS (medium) CRC32 of the packed block
    BSCRC32_GenerateCRC_e2510(&crc, &blk, 0x120);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_14155adb0  name: BSWaterShaderMaterial::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// sub_14155adb0: lazy-init MM singleton, allocate 0x180 bytes (sizeof BSWaterShaderMaterial), and pass the block to sub_14155a3a0 (or return null).
void* BSWaterShaderMaterial::Create() {
    SKD_FN(14155adb0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSWaterShaderMaterial* material = (BSWaterShaderMaterial*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, 0);  // src: GUESS (medium)
        if (material)
            return BSWaterShaderMaterial_ctor((Mat_14155adb0*)material);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14155ae30  name: BSWaterShaderMaterial::CreateDefault  // src: FO4_PDB (?CreateDefault@BSWaterShaderMaterial@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.1 above the next one)
// sub_14155ae30: lazy-init DAT_1434868f0 via sub_141563d10, using a scratch Mat released by sub_14155a4e0.
// static
void BSWaterShaderMaterial::CreateDefault_14155ae30() {
    SKD_FN(14155ae30);
    if (!g_pMat) {
        Holder h;
        ((BSWaterShaderMaterial * (*)(BSWaterShaderMaterial * self)) BSWaterShaderMaterial_ctor)((BSWaterShaderMaterial*)&h.m);
        g_pMat = (Mat_14155ae30*)BSShaderMaterialCache_GetOrCreateMaterial(*(Cache**)BSMaterialManager_pInstance, &h.m, false, false);
    }
}
