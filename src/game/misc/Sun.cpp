// Sun: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sun.h
#include "types/BSSkyShaderProperty.h"
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/NiShadeProperty.h"
#include "types/BSShaderAccumulator.h"
#include "types/TESWeather.h"
#include "types/NiDirectionalLight.h"
#include "types/BSTriShape.h"
#include "types/MemoryManager.h"
#include "types/Sun.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiLight.h"
#include "types/NiObject.h"
#include "types/NiBillboardNode.h"
#include "types/NiNode.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/TES.h"
#include "types/Sky.h"
#include <emmintrin.h>
#include <string.h>
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_assign_ref_newObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assign_ref_newObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_assign_ref_nonnull_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assign_ref_nonnull_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14041b290_sunBaseColors_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041b290_sunBaseColors_2 {
    float firstColor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041b290_sunBaseColors_2) == 0x4, "Struct_14041b290_sunBaseColors_2 layout");
}

namespace {
// Struct_14041b290_glareColors: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_glareColors {
    unsigned char _pad_0[0x10];
    float secondColor;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    float thirdColor;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_14041b290_glareColors) == 0x34, "Struct_14041b290_glareColors layout");
}

namespace {
// Struct_14041b290_sunBaseColors: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_sunBaseColors {
    unsigned char _pad_0[0x10];
    float secondColor;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    float thirdColor;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_14041b290_sunBaseColors) == 0x34, "Struct_14041b290_sunBaseColors layout");
}

namespace {
// Struct_14041b290_lightXformB_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041b290_lightXformB_2 {
    unsigned char _pad_0[0x11C];
    unsigned char diffuse[0x4];  // 11C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiDirectionalLight)
};
static_assert(sizeof(Struct_14041b290_lightXformB_2) == 0x120, "Struct_14041b290_lightXformB_2 layout");
}

namespace {
// Struct_14041b290_cloudXformA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_cloudXformA {
    unsigned char _pad_0[0x110];
    double unk110;                      // 110
    unsigned int unk118;                // 118
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_14041b290_cloudXformA) == 0x120, "Struct_14041b290_cloudXformA layout");
}

namespace {
// Struct_14041b290_cloudXformB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_cloudXformB {
    unsigned char _pad_0[0x124];
    unsigned int unk124;  // 124
};
static_assert(sizeof(Struct_14041b290_cloudXformB) == 0x128, "Struct_14041b290_cloudXformB layout");
}

namespace {
// Struct_14041b290_lightXformA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_lightXformA {
    unsigned char _pad_0[0x110];
    double unk110;                      // 110
    unsigned int unk118;                // 118
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_14041b290_lightXformA) == 0x120, "Struct_14041b290_lightXformA layout");
}

namespace {
// Struct_14041b290_lightXformB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_lightXformB {
    unsigned char _pad_0[0x124];
    unsigned int unk124;  // 124
};
static_assert(sizeof(Struct_14041b290_lightXformB) == 0x128, "Struct_14041b290_lightXformB layout");
}

namespace {
// Struct_14041b290_sunBaseProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_sunBaseProp {
    unsigned char _pad_0[0xC0];
    unsigned int uiSkyObjectType;  // C0  src: GUESS (low) (field of BSSkyShaderProperty)
};
static_assert(sizeof(Struct_14041b290_sunBaseProp) == 0xC4, "Struct_14041b290_sunBaseProp layout");
}

namespace {
// Struct_14041b290_sunGlareProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_sunGlareProp {
    unsigned char _pad_0[0xC0];
    unsigned int uiSkyObjectType;  // C0  src: GUESS (low) (field of BSSkyShaderProperty)
};
static_assert(sizeof(Struct_14041b290_sunGlareProp) == 0xC4, "Struct_14041b290_sunGlareProp layout");
}

namespace {
// Struct_14041b290_sunQueryProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041b290_sunQueryProp {
    unsigned char _pad_0[0xC0];
    unsigned int uiSkyObjectType;  // C0  src: GUESS (low) (field of BSSkyShaderProperty)
};
static_assert(sizeof(Struct_14041b290_sunQueryProp) == 0xC4, "Struct_14041b290_sunQueryProp layout");
}

// Opaque_14041adf0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041adf0_alloc;

// Opaque_14041b290_boundsBuf0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_boundsBuf0;

// Opaque_14041b290_boundsBuf1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_boundsBuf1;

// Opaque_14041b290_colorBuf0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_colorBuf0;

// Opaque_14041b290_colorBuf1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_colorBuf1;

// Opaque_14041b290_uvBuf0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_uvBuf0;

// Opaque_14041b290_uvBuf1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_uvBuf1;

// Opaque_14041b290_vertBuf0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_vertBuf0;

// Opaque_14041b290_vertBuf1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_vertBuf1;

namespace {
// Struct_14041b290_glareBounds: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041b290_glareBounds {
    unsigned long long firstUV;           // 00  src: GUESS (medium)
    unsigned int secondU;                 // 08  src: GUESS (medium)
    unsigned int secondV;                 // 0C  src: GUESS (medium)
    unsigned long long thirdUV;           // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_14041b290_glareBounds) == 0x20, "Struct_14041b290_glareBounds layout");
}

namespace {
// Struct_14041bd90_d40: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041bd90_d40 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48
    unsigned char unk58[0x10];          // 58
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0xA4];
    long long unk110;                   // 110
    unsigned int unk118;                // 118
    unsigned char unk11C[0x8];          // 11C
    unsigned int unk124;                // 124
    long long unk128;                   // 128
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14041bd90_d40) == 0x138, "Struct_14041bd90_d40 layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSShaderAccumulator_ctor(void** p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
extern "C" char DAT_14186a688[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
// Drops one reference; the last release calls the object's vtable slot 1.
__forceinline void rel_ref(void* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
// Clears a refcounted slot and releases the old object, if any.
__forceinline void rel_slot(char* off) {
    void* p = *(void**)(off);
    if (p) {
        *(void**)(off) = 0;
        rel_ref(p);
    }
}
}
namespace {
__forceinline void rel_zero(void** slot) {
    char* p = (char*)*slot;
    if (p) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
__forceinline void rel_keep(void** slot) {
    char* p = (char*)*slot;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
}
namespace {
struct Node {
    void* vtbl;
    volatile long refCount;
};
struct Obj;
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" void NiNode_AttachChild(char* self, Obj* child, bool firstAvail);  // 140ee1b00
extern "C" void* NiGeometryData_AllocateVertices(void** self, unsigned n, int align);  // 140efb480
extern "C" void** sub_140efb4f0(void** out, int count, unsigned int align);
extern "C" void** NiGeometryData_AllocateColors(void** a1, int a2, unsigned a3);  // 140efb560
extern "C" void* NiGeometryData_AllocateTextures(void** self, unsigned n, int alignment);  // 140efb5f0
extern "C" NiLight* NiDirectionalLight_Ctor(char* self);  // 140f04570
extern "C" BSTriShape* BSTriShape_Create(int triangleCount, const void* indices, unsigned vertexCount, long long positions, long long firstTexCoords, long long secondTexCoords, long long normals, long long tangents, long long bitangents, long long colors, long long boneWeights, int* boneIndices, long long extra0, long long extra1, long long extra2);  // 141017bb0
extern "C" void* BSSkyShaderProperty_ctor(char* self);  // 141553390
extern "C" float DAT_1417e2820;
extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_14181abb0;
extern "C" char vtbl_14186a6b0[];
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_14209e8d0;
extern "C" float DAT_14209e8e8;
extern "C" double DAT_1420cee50;
extern "C" uint32_t DAT_1420cee58;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

static __forceinline void* mm_alloc(size_t sz /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct BillboardAlloc {
    char pad[0x130];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline BillboardAlloc() {
        NiNode_Ctor((Node*)this, 0);
        *(void**)this = vtbl_14186a6b0;
        ((NiBillboardNode*)this)->userFlags = 1;
    }
};

struct LightAlloc {
    char pad[0x158];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
};

struct PropAlloc {
    char pad[0xc8];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
};

// Replaces a NiPointer slot, releasing the old object when its refcount drops to zero.
static __forceinline void assign_ref(char* slotAddr /* src: GUESS (high) */, char* newObj /* src: GUESS (high) */) {
    char* old = *(char**)slotAddr;
    if (old != newObj) {
        if (newObj) {
            _InterlockedIncrement((volatile long*)&((Struct_assign_ref_newObj*)newObj)->unk08[0]);
        }
        *(char**)slotAddr = newObj;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

// Same as assign_ref, but the new object is known to be non-null.
static __forceinline void assign_ref_nonnull(char* slotAddr /* src: GUESS (high) */, char* newObj /* src: GUESS (high) */) {
    char* old = *(char**)slotAddr;
    if (old != newObj) {
        _InterlockedIncrement((volatile long*)&((Struct_assign_ref_nonnull_a1*)newObj)->unk08[0]);
        *(char**)slotAddr = newObj;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

// Virtual slot 0x1a8/8 = 0x35: AttachChild(child, firstAvail = true).
static __forceinline void attach_child(char* parent /* src: GUESS (high) */, char* child /* src: GUESS (high) */) {
    ((NiNode*)parent)->AttachChild((NiAVObject*)child, true);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void SkyObject_Update();  // 14041a2f0
extern "C" unsigned sub_1402bbfe0(void* p);
extern "C" unsigned TESObjectCELL_GetCurrentWeather(void* p);  // 1402bc050
extern "C" unsigned BGSLightingTemplate_GetDirectionalXY(char* a);  // 140295700
extern "C" unsigned BGSLightingTemplate_GetDirectionalZ(char* a);  // 140295730
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" float Sun_GetSunOcclusionPercent(Sun* self);  // 14041ad30
extern "C" float DAT_1420ced98[];
extern "C" float DAT_1420cedb8;
extern "C" TES* DAT_1432303b8;
extern "C" char DAT_143436648[];
extern "C" float DAT_1431e0d98;
extern "C" float DAT_1431e0d94;
extern "C" float DAT_1431e0da0;
extern "C" float DAT_1431e0d9c;
extern "C" float DAT_14209e948;
extern "C" float DAT_14209e900;
extern "C" float DAT_14209e9c0;
extern "C" float DAT_14209e960;
extern "C" float DAT_14209e978;
extern "C" float DAT_14209e9a8;
extern "C" float DAT_14209e990;
extern "C" float DAT_14209e930;
extern "C" float DAT_14209e918;
extern "C" float DAT_143435c70[];
extern "C" float DAT_143435c80[];
namespace {
const float kDegToRad = 0.01745329238474369f;  // 0x3c8efa35
const float kInv6 = 0.1666666716337204f;  // 0x3e2aaaab
const float kInv255 = 0.003921568859368563f;  // 0x3b808081

__forceinline float Fabs(float x) {
    unsigned u = *(unsigned*)&x & 0x7FFFFFFFu;
    return *(float*)&u;
}
__forceinline float Neg(float x) {
    unsigned u = *(unsigned*)&x ^ 0x80000000u;
    return *(float*)&u;
}

// M = Rz(first) in the 9-float buffer (M[5..8] come from the 16-byte constant {0,0,0,1})
__forceinline void BuildRz(float* M, unsigned first) {
    float ang = (float)(long long)(unsigned long long)first * kDegToRad;
    __m128 sc = sincosf_a8050(ang);
    float s = sc.m128_f32[0];
    float c = sc.m128_f32[1];
    M[0] = c;
    M[1] = s;
    *(unsigned*)&M[2] = 0;
    M[3] = Neg(s);
    M[4] = c;
    M[5] = 0.0f;
    M[6] = 0.0f;
    M[7] = 0.0f;
    M[8] = 1.0f;
}

// modes 0/1/2: orientation matrix -> a1->0x38 (+0x48..+0x6C)
__forceinline void StoreOrientation(char* a1, char* a2) {
    float M[9];
    for (int i = 0; i < 8; ++i) M[i] = NiMatrix3_IDENTITY[i];
    float edx = g_Sun_Update_float_2;
    TES* R = (TES*)g_tes;
    if ((char*)R) R = (TES*)R->interiorCell;
    unsigned first, second;
    if (R) {
        first = sub_1402bbfe0(R);
        BuildRz(M, first);
        second = TESObjectCELL_GetCurrentWeather(R);
    } else {
        char* x = (char*)((Sky*)a2)->extLightingOverride;
        if (!x) {
            *(unsigned*)&M[3] = 0xBF490FDBu;
            *(unsigned*)&M[6] = 0xBF490FDBu;
            char* dst = (char*)((Sun*)a1)->light;
            memcpy(&((NiDirectionalLight*)dst)->local, &M[0], 0x10);
            memcpy(&((NiDirectionalLight*)dst)->local.rotate.entry[1][1], &M[4], 0x10);
            ((NiDirectionalLight*)dst)->local.rotate.entry[2][2] = edx;
            return;
        }
        first = BGSLightingTemplate_GetDirectionalXY(x);
        BuildRz(M, first);
        second = BGSLightingTemplate_GetDirectionalZ((char*)((Sky*)a2)->extLightingOverride);
    }
    float ang2 = (float)(long long)(unsigned long long)second * kDegToRad;
    __m128 sc = sincosf_a8050(ang2);
    float s2 = sc.m128_f32[0];
    float c2 = sc.m128_f32[1];
    float N[9];
    N[0] = c2;
    N[1] = 0.0f;
    N[2] = Neg(s2);
    N[3] = 0.0f;
    N[4] = 1.0f;
    N[5] = 0.0f;
    N[6] = s2;
    N[7] = 0.0f;
    N[8] = c2;
    float buf[42];
    float* r = NiMatrix3_times(M, buf, N);
    char* dst = (char*)((Sun*)a1)->light;
    memcpy(&((NiDirectionalLight*)dst)->local, r, 0x10);
    memcpy(&((NiDirectionalLight*)dst)->local.rotate.entry[1][1], r + 4, 0x10);
    ((NiDirectionalLight*)dst)->local.rotate.entry[2][2] = r[8];
}
}
extern "C" unsigned int BSShaderAccumulator_SetupDepth(char* self, void* geometry, unsigned int slotIndex, NiCamera* cameraData);  // 141520db0
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14041ca70_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041ca70_target_2 {
    unsigned char _pad_0[0xB0];
    char* textureName;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14041ca70_target_2) == 0xB8, "Struct_14041ca70_target_2 layout");
}
namespace {
// Struct_14041ca70_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041ca70_target {
    unsigned char _pad_0[0x98];
    void* pBaseTexture;  // 98  src: GUESS (low) (field of BSSkyShaderProperty)
};
static_assert(sizeof(Struct_14041ca70_target) == 0xA0, "Struct_14041ca70_target layout");
}
namespace {
// Struct_14041ca70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041ca70_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041ca70_cur) == 0x10, "Struct_14041ca70_cur layout");
}
namespace {
// Struct_14041ca70_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041ca70_cur2 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041ca70_cur2) == 0x10, "Struct_14041ca70_cur2 layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_14331d820[];
namespace {
// Struct_14041cbb0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041cbb0_sub {
    unsigned char _pad_0[0x6C];
    unsigned char position[0x4];  // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14041cbb0_sub) == 0x70, "Struct_14041cbb0_sub layout");
}
namespace {
struct Vec3 {
    float x, y, z;
};
}

// sub_14041adf0  name: Sun::Sun  // src: LE_MAP (??0Sun@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
Sun* Sun::Construct_14041adf0() {
    SKD_FN(14041adf0);
    this->Construct();
    (*(const Sun_vtbl**)this) = (const Sun_vtbl*)Sun_vftable;
    this->sunBaseNode = nullptr;
    this->sunGlareNode = nullptr;
    this->sunBase = nullptr;
    this->sunQuery = nullptr;
    this->sunGlare = nullptr;
    this->light = nullptr;
    this->cloudLight = nullptr;
    this->sunAccumulator = nullptr;
    rel_slot((char*)&this->root);
    rel_slot((char*)&this->sunBaseNode);
    rel_slot((char*)&this->sunGlareNode);
    rel_slot((char*)&this->sunBase);
    rel_slot((char*)&this->sunQuery);
    rel_slot((char*)&this->sunGlare);
    rel_slot((char*)&this->light);
    rel_slot((char*)&this->cloudLight);
    *(int*)&this->glareScale = 0;
    this->doOcclusionTests = false;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14041adf0_alloc* alloc = (Opaque_14041adf0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, false);  // src: GUESS (medium)
    BSShaderAccumulator* accumulator = nullptr;  // src: GUESS (medium)
    if (alloc) {
        void** (*f)(void**, unsigned long long) =  // src: GUESS (low)
            (void** (*)(void**, unsigned long long))BSShaderAccumulator_ctor;
        accumulator = (BSShaderAccumulator*)f((void**)alloc, 0x64);
    }
    BSShaderAccumulator* old = this->sunAccumulator;  // src: GUESS (medium)
    if (old != accumulator) {
        // The new object gets its own reference before the old one is released.
        if (accumulator)
            _InterlockedIncrement((volatile long*)&accumulator->_refCount);
        this->sunAccumulator = accumulator;
        if (old)
            rel_ref(old);
    }
    return this;
}

// sub_14041afe0  name: Sun::ReleaseMembers  // src: GUESS (confidence: medium) (resets vptr, interlocked-releases refcounted slots, then tail-calls base dtor; body of ~Sun)
// Destructor: resets vptr, zeroes and releases refcounted members, then tail-calls base dtor.
void Sun::ReleaseMembers() {
    SKD_FN(14041afe0);
    *(void**)this = Sun_vftable;
    rel_zero((void**)&this->root);
    rel_zero((void**)&this->sunBaseNode);
    rel_zero((void**)&this->sunGlareNode);
    rel_zero((void**)&this->sunBase);
    rel_zero((void**)&this->sunQuery);
    rel_zero((void**)&this->sunGlare);
    rel_zero((void**)&this->light);
    rel_zero((void**)&this->cloudLight);
    rel_zero((void**)&this->sunAccumulator);
    rel_keep((void**)&this->sunAccumulator);
    rel_keep((void**)&this->cloudLight);
    rel_keep((void**)&this->light);
    rel_keep((void**)&this->sunGlare);
    rel_keep((void**)&this->sunQuery);
    rel_keep((void**)&this->sunBase);
    rel_keep((void**)&this->sunGlareNode);
    rel_keep((void**)&this->sunBaseNode);
    this->Destruct();
}

// sub_14041b290  name: Sun::Init  // src: COMMONLIB (vtable slot 0x2: void Init(NiNode* a_root) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14041b290: initializes sky sun/glare NiBillboardNodes, geometries, NiDirectionalLights, and shader properties
void Sun::Init(NiNode* root /* src: COMMONLIB (Init parameter a_root) */) {
    SKD_FN(14041b290);
    this->SkyObject::Init(root);

    Opaque_14041b290_vertBuf0* vertBuf0;  // src: GUESS (low)
    Opaque_14041b290_vertBuf1* vertBuf1;  // src: GUESS (low)
    Opaque_14041b290_uvBuf0* uvBuf0;  // src: GUESS (low)
    Opaque_14041b290_boundsBuf0* boundsBuf0;  // src: GUESS (low)
    Opaque_14041b290_uvBuf1* uvBuf1;  // src: GUESS (low)
    Opaque_14041b290_boundsBuf1* boundsBuf1;  // src: GUESS (low)
    Opaque_14041b290_colorBuf0* colorBuf0;  // src: GUESS (low)
    Opaque_14041b290_colorBuf1* colorBuf1;  // src: GUESS (low)

    // Sun base quad vertices (+/- sunBaseSize corners).
    float* sunBaseVerts = *(float**)NiGeometryData_AllocateVertices((void**)&vertBuf0, 4, 4);  // src: GUESS (medium)
    float negOne = kFloat_Neg1;  // src: GUESS (medium)
    float sunBaseSize = fSunBaseSize_Weather;  // src: GUESS (low)
    sunBaseVerts[0] = sunBaseSize * negOne;
    sunBaseVerts[1] = sunBaseSize;
    *(uint32_t*)&sunBaseVerts[2] = 0;
    float d1_neg = fSunBaseSize_Weather * negOne;  // src: GUESS (low)
    sunBaseVerts[3] = d1_neg;
    sunBaseVerts[4] = d1_neg;
    *(uint32_t*)&sunBaseVerts[5] = 0;
    float d1_b = fSunBaseSize_Weather;  // src: GUESS (low)
    sunBaseVerts[6] = d1_b;
    sunBaseVerts[7] = d1_b;
    *(uint32_t*)&sunBaseVerts[8] = 0;
    float d1_c = fSunBaseSize_Weather;  // src: GUESS (low)
    float d1_c_neg = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(d1_c), kMask_AllS_copy3));  // src: GUESS (low)
    sunBaseVerts[9] = d1_c;
    sunBaseVerts[10] = d1_c_neg;
    *(uint32_t*)&sunBaseVerts[11] = 0;

    float* sunBaseUVs = *(float**)sub_140efb4f0((void**)&uvBuf0, 4, 4);  // src: GUESS (low)
    sunBaseUVs[0] = NiPoint3_ZERO;
    sunBaseUVs[1] = g_HighProcessData_ctor_float;
    sunBaseUVs[2] = g_HighProcessData_ctor_float_2;
    sunBaseUVs[3] = NiPoint3_ZERO;
    sunBaseUVs[4] = g_HighProcessData_ctor_float;
    sunBaseUVs[5] = g_HighProcessData_ctor_float_2;
    sunBaseUVs[6] = NiPoint3_ZERO;
    sunBaseUVs[7] = g_HighProcessData_ctor_float;
    sunBaseUVs[8] = g_HighProcessData_ctor_float_2;
    sunBaseUVs[9] = NiPoint3_ZERO;
    sunBaseUVs[10] = g_HighProcessData_ctor_float;
    sunBaseUVs[11] = g_HighProcessData_ctor_float_2;

    // Glare quad vertices (+/- glareSize corners).
    float* glareVerts = *(float**)NiGeometryData_AllocateVertices((void**)&boundsBuf0, 4, 4);  // src: GUESS (medium)
    float glareSize = fSunGlareSize_Weather;  // src: GUESS (low)
    glareVerts[0] = glareSize * negOne;
    glareVerts[1] = glareSize;
    *(uint32_t*)&glareVerts[2] = 0;
    float e1_neg = fSunGlareSize_Weather * negOne;  // src: GUESS (low)
    glareVerts[3] = e1_neg;
    glareVerts[4] = e1_neg;
    *(uint32_t*)&glareVerts[5] = 0;
    float e1_b = fSunGlareSize_Weather;  // src: GUESS (low)
    glareVerts[6] = e1_b;
    glareVerts[7] = e1_b;
    *(uint32_t*)&glareVerts[8] = 0;
    float e1_c = fSunGlareSize_Weather;  // src: GUESS (low)
    float e1_c_neg = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(e1_c), kMask_AllS_copy3));  // src: GUESS (low)
    glareVerts[9] = e1_c;
    glareVerts[10] = e1_c_neg;
    *(uint32_t*)&glareVerts[11] = 0;

    float* glareUVs = *(float**)sub_140efb4f0((void**)&uvBuf1, 4, 4);  // src: GUESS (low)
    glareUVs[0] = NiPoint3_ZERO;
    glareUVs[1] = g_HighProcessData_ctor_float;
    glareUVs[2] = g_HighProcessData_ctor_float_2;
    glareUVs[3] = NiPoint3_ZERO;
    glareUVs[4] = g_HighProcessData_ctor_float;
    glareUVs[5] = g_HighProcessData_ctor_float_2;
    glareUVs[6] = NiPoint3_ZERO;
    glareUVs[7] = g_HighProcessData_ctor_float;
    glareUVs[8] = g_HighProcessData_ctor_float_2;
    glareUVs[9] = NiPoint3_ZERO;
    glareUVs[10] = g_HighProcessData_ctor_float;
    glareUVs[11] = g_HighProcessData_ctor_float_2;

    __m128 colorVec = kVec4_1_0_0_1;  // src: GUESS (low)
    Struct_14041b290_sunBaseColors* sunBaseColors = (Struct_14041b290_sunBaseColors*)*(char**)NiGeometryData_AllocateColors((void**)&colorBuf0, 4, 4);  // src: GUESS (low)
    _mm_storeu_ps(&((Struct_14041b290_sunBaseColors_2*)sunBaseColors)->firstColor, colorVec);
    _mm_storeu_ps(&sunBaseColors->secondColor, colorVec);
    _mm_storeu_ps(&sunBaseColors->thirdColor, colorVec);
    _mm_storeu_ps(&sunBaseColors->unk30, colorVec);

    Struct_14041b290_glareColors* glareColors = (Struct_14041b290_glareColors*)*(char**)NiGeometryData_AllocateColors((void**)&colorBuf1, 4, 4);  // src: GUESS (low)
    _mm_storeu_ps(&((Struct_14041b290_sunBaseColors_2*)glareColors)->firstColor, colorVec);
    _mm_storeu_ps(&glareColors->secondColor, colorVec);
    _mm_storeu_ps(&glareColors->thirdColor, colorVec);
    _mm_storeu_ps(&glareColors->unk30, colorVec);

    Struct_14041b290_glareBounds* sunBaseBounds = (Struct_14041b290_glareBounds*)*(char**)NiGeometryData_AllocateTextures((void**)&vertBuf1, 4, 4);  // src: GUESS (low)
    sunBaseBounds->firstUV = 0;
    sunBaseBounds->secondU = 0;
    sunBaseBounds->secondV = 0x3f800000;
    sunBaseBounds->thirdUV = 0x3f800000;
    sunBaseBounds->unk18 = 0x3f800000;
    sunBaseBounds->unk1C = 0x3f800000;

    Struct_14041b290_glareBounds* glareBounds = (Struct_14041b290_glareBounds*)*(char**)NiGeometryData_AllocateTextures((void**)&boundsBuf1, 4, 4);  // src: GUESS (low)
    glareBounds->firstUV = 0;
    glareBounds->secondU = 0;
    glareBounds->secondV = 0x3f800000;
    glareBounds->thirdUV = 0x3f800000;
    glareBounds->unk18 = 0x3f800000;
    glareBounds->unk1C = 0x3f800000;

    // Triangle index buffers (0,1,2 / 1,2,3 style).
    uint32_t* sunBaseIdx = (uint32_t*)crt_NiMalloc(0xc);  // src: GUESS (low)
    sunBaseIdx[0] = 0x10000;
    sunBaseIdx[1] = 0x20002;
    sunBaseIdx[2] = 0x30001;

    uint32_t* glareIdx = (uint32_t*)crt_NiMalloc(0xc);  // src: GUESS (low)
    glareIdx[0] = 0x10000;
    glareIdx[1] = 0x20002;
    glareIdx[2] = 0x30001;

    // Sun base geometry (slot 0x20).
    BSTriShape* sunBaseGeom = BSTriShape_Create(2, sunBaseIdx, 4, (long long)sunBaseVerts, (long long)sunBaseBounds, 0, (long long)sunBaseUVs, 0, 0, (long long)sunBaseColors, 0, nullptr, 0, 0, 0);  // src: GUESS (medium)
    assign_ref((char*)&this->sunBase, (char*)sunBaseGeom);
    this->sunBase->flags |= 2u;

    // Root billboard node (slot 0x10).
    char* rootNode = (char*)(new BillboardAlloc());  // src: GUESS (high)
    assign_ref((char*)&this->sunBaseNode, rootNode);
    this->sunBaseNode->flags |= 2u;
    NiBillboardNode* rootRaw = this->sunBaseNode;  // src: GUESS (medium)
    rootRaw->userFlags &= 0xfffcu;
    rootRaw->userFlags |= 4u;
    attach_child((char*)this->sunBaseNode, (char*)this->sunBase);

    // Sun query geometry is a clone of the sun base (slot 0x28).
    NiObject* sunQueryGeom = ((NiObject*)this->sunBase)->Clone();  // src: GUESS (medium)
    assign_ref((char*)&this->sunQuery, (char*)sunQueryGeom);
    this->sunQuery->flags |= 1u;
    this->sunQuery->local.scale = 0.04f;
    this->sunQuery->flags |= 2u;
    attach_child((char*)this->sunBaseNode, (char*)this->sunQuery);

    // Sun glare geometry (slot 0x30).
    BSTriShape* sunGlareGeom = BSTriShape_Create(2, glareIdx, 4, (long long)glareVerts, (long long)glareBounds, 0, (long long)glareUVs, 0, 0, (long long)glareColors, 0, nullptr, 0, 0, 0);  // src: GUESS (medium)
    assign_ref((char*)&this->sunGlare, (char*)sunGlareGeom);
    this->sunGlare->flags |= 2u;

    // Glare billboard node (slot 0x18).
    char* glareNode = (char*)(new BillboardAlloc());  // src: GUESS (high)
    assign_ref((char*)&this->sunGlareNode, glareNode);
    this->sunGlareNode->flags |= 2u;
    NiBillboardNode* glareBillboard = this->sunGlareNode;  // src: GUESS (medium)
    glareBillboard->userFlags &= 0xfffcu;
    glareBillboard->userFlags |= 4u;
    this->sunGlareNode->local.scale = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(this->glareScale), kMask_AllA));
    attach_child((char*)this->sunGlareNode, (char*)this->sunGlare);
    attach_child((char*)this->root, (char*)this->sunBaseNode);

    // Sun directional light (slot 0x38).
    LightAlloc* lightAlloc1 = (LightAlloc*)mm_alloc(sizeof(LightAlloc));  // src: GUESS (medium)
    NiLight* lightNode = (NiLight*)(lightAlloc1 ? (char*)NiDirectionalLight_Ctor((char*)lightAlloc1) : nullptr);  // src: GUESS (medium)
    assign_ref((char*)&this->light, (char*)lightNode);
    this->light->fade = 1.0f;
    NiDirectionalLight* lightXformA = this->light;  // src: GUESS (low)
    (*(double*)&lightXformA->ambient.red) = NiColor_WHITE;
    *(unsigned int*)&lightXformA->ambient.blue = g_Sky_ctor_float;
    NiDirectionalLight* lightXformB = this->light;  // src: GUESS (low)
    *(double*)((Struct_14041b290_lightXformB_2*)lightXformB)->diffuse = NiColor_WHITE;
    *(unsigned int*)&lightXformB->diffuse.blue = g_Sky_ctor_float;
    attach_child((char*)this->root, (char*)this->light);

    // Cloud directional light (slot 0x40).
    LightAlloc* lightAlloc2 = (LightAlloc*)mm_alloc(sizeof(LightAlloc));  // src: GUESS (medium)
    NiLight* cloudLightNode = (NiLight*)(lightAlloc2 ? (char*)NiDirectionalLight_Ctor((char*)lightAlloc2) : nullptr);  // src: GUESS (medium)
    assign_ref((char*)&this->cloudLight, (char*)cloudLightNode);
    this->cloudLight->fade = 1.0f;
    NiDirectionalLight* cloudXformA = this->cloudLight;  // src: GUESS (low)
    (*(double*)&cloudXformA->ambient.red) = NiColor_WHITE;
    *(unsigned int*)&cloudXformA->ambient.blue = g_Sky_ctor_float;
    NiDirectionalLight* cloudXformB = this->cloudLight;  // src: GUESS (low)
    *(double*)((Struct_14041b290_lightXformB_2*)cloudXformB)->diffuse = NiColor_WHITE;
    *(unsigned int*)&cloudXformB->diffuse.blue = g_Sky_ctor_float;
    attach_child((char*)this->root, (char*)this->cloudLight);

    // Shader properties bound to the sun base, query and glare geometry.
    PropAlloc* propAlloc1 = (PropAlloc*)mm_alloc(sizeof(PropAlloc));  // src: GUESS (medium)
    Struct_14041b290_sunBaseProp* sunBaseProp = (Struct_14041b290_sunBaseProp*)(propAlloc1 ? (char*)BSSkyShaderProperty_ctor((char*)propAlloc1) : nullptr);  // src: GUESS (medium)
    sunBaseProp->uiSkyObjectType = 0;
    BSTriShape* sunBaseObj = this->sunBase;  // src: GUESS (medium)
    ((NiShadeProperty*)sunBaseProp)->SetupGeometry(sunBaseObj);
    assign_ref_nonnull((char*)&sunBaseObj->shaderProperty, (char*)sunBaseProp);

    PropAlloc* propAlloc2 = (PropAlloc*)mm_alloc(sizeof(PropAlloc));  // src: GUESS (medium)
    Struct_14041b290_sunQueryProp* sunQueryProp = (Struct_14041b290_sunQueryProp*)(propAlloc2 ? (char*)BSSkyShaderProperty_ctor((char*)propAlloc2) : nullptr);  // src: GUESS (medium)
    sunQueryProp->uiSkyObjectType = 0;
    BSTriShape* sunQueryObj = this->sunQuery;  // src: GUESS (medium)
    ((NiShadeProperty*)sunQueryProp)->SetupGeometry(sunQueryObj);
    assign_ref_nonnull((char*)&sunQueryObj->shaderProperty, (char*)sunQueryProp);

    PropAlloc* propAlloc3 = (PropAlloc*)mm_alloc(sizeof(PropAlloc));  // src: GUESS (medium)
    Struct_14041b290_sunGlareProp* sunGlareProp = (Struct_14041b290_sunGlareProp*)(propAlloc3 ? (char*)BSSkyShaderProperty_ctor((char*)propAlloc3) : nullptr);  // src: GUESS (medium)
    sunGlareProp->uiSkyObjectType = 1;
    BSTriShape* sunGlareObj = this->sunGlare;  // src: GUESS (medium)
    ((NiShadeProperty*)sunGlareProp)->SetupGeometry(sunGlareObj);
    assign_ref_nonnull((char*)&sunGlareObj->shaderProperty, (char*)sunGlareProp);
}

// sub_14041bd90  name: Sun::Update  // src: COMMONLIB (vtable slot 0x3: void Update(Sky* a_sky, float a_arg2) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14041bd90: per-frame update of the sun/moon-style celestial driver (a1 = driver, a2 = settings/state, a3 = delta).
// Runs under alloc tag 0x5D. Reads the current phase v8 = a2->0x1B0 and dispatches on the mode at a2+0x1BC:
//  * mode 0, 1, 2: builds a 3x3 orientation from two angles -- the first/second angle come from the owner object
//    DAT_1432303b8->+0xC0 (sub_1402bbfe0 / sub_1402bc050) or, when absent, from a2->+0x28 (sub_140295700 / ...730) --
//    as Rz(first) * Ry(second) (sincos via sub_1415a8050, product via sub_1401d6580); with no source at all it stores a
//    fixed -pi/4 tilt. The matrix goes to a1->0x38 (+0x48..+0x6C). Modes 1/2 also set bit 0 of the flags at +0xF4 of
//    a1->0x18 and a1->0x10.
//  * mode 3: refreshes the cached colour-ramp bytes, derives the fade window (sunriseFadeStart..v42 around the two ramp midpoints),
//    the blended intensity sunIntensity / totalGlare (light colour scales), pushes them to the two light objects of a1->0x20/0x30
//    (when their vfunc 0x10 reports DAT_143436648), computes the sweep angle sunAngle, writes it to a1->0x8/0x18, builds
//    the direction vector (sub_1402b6540 normalise) into a1->0x38's matrix and advances the fade timer a1+0x48.
// Finally copies the shared state blocks from a2 into a1->0x38 / a1->0x40 and returns a2->0x188 (rax at ret).
unsigned Sun::Update_14041bd90(Sky* sky, float afSecondsPassed /* name src: FO4_PDB */) {
    SKD_FN(14041bd90);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) restored at exit
    core1_tlsAllocTag = 0x5D;
    float currentHour = sky->currentGameHour;  // src: GUESS (low)
    SkyObject_Update();
    int mode = sky->mode;
    if (mode == 0) {
        StoreOrientation((char*)this, (char*)sky);
    } else if ((unsigned)(mode - 1) <= 1) {
        StoreOrientation((char*)this, (char*)sky);
        this->sunGlareNode->flags |= 1;
        this->sunBaseNode->flags |= 1;
    } else if (mode == 3) {
        NiNode* sunRoot = this->root;
        unsigned fl = sunRoot->flags;
        if (!((fl >> 5) & 1))
            fl |= 1;
        else
            fl &= 0xFFFFFFFEu;
        sunRoot->flags = fl;

        unsigned skyFlags = sky->flags;
        if (skyFlags & 0x400) {
            char* p = (char*)sky->currentClimate;
            if (p) {
                Sky_GetSunriseEnd_fcache = (float)(int)(unsigned char)p[0x79] * kInv6;
                sky->flags &= ~0x400u;
                skyFlags = sky->flags;
            }
        }
        float sunriseEndHour = Sky_GetSunriseEnd_fcache;
        if (skyFlags & 0x200) {
            char* p = (char*)sky->currentClimate;
            if (p) {
                g_Sky_IsDaytime_float = (float)(int)(unsigned char)p[0x78] * kInv6;
                sky->flags &= ~0x200u;
                skyFlags = sky->flags;
            }
        }
        float dayMidHour = (sunriseEndHour + g_Sky_IsDaytime_float) * 0.5f;
        if (skyFlags & 0x1000) {
            char* p = (char*)sky->currentClimate;
            if (p) {
                g_Sky_IsDaytime_float_2 = (float)(int)(unsigned char)p[0x7B] * kInv6;
                sky->flags &= ~0x1000u;
                skyFlags = sky->flags;
            }
        }
        float dayEndHour = g_Sky_IsDaytime_float_2;
        if (skyFlags & 0x800) {
            char* p = (char*)sky->currentClimate;
            if (p) {
                Sky_GetSunsetBegin_fcache = (float)(int)(unsigned char)p[0x7A] * kInv6;
                sky->flags &= ~0x800u;
            }
        }
        float sunsetMidHour = (dayEndHour + Sky_GetSunsetBegin_fcache) * 0.5f;
        float H = fSunAlphaTransTime * 0.5f;
        float sunriseFadeStart = dayMidHour - H;
        float sunriseFadeEnd = H + dayMidHour;
        float sunsetFadeStart = sunsetMidHour - H;
        float sunsetFadeEnd = H + sunsetMidHour;

        float sunIntensity = 1.0f;
        float sunAngle = 0.0f;
        if (sunriseFadeStart > currentHour || currentHour > sunsetFadeEnd) {
            sunIntensity = 0.0f;
        } else if (sunriseFadeStart >= currentHour || currentHour >= sunriseFadeEnd) {
            if (!(sunsetFadeStart >= currentHour) && !(currentHour >= sunsetFadeEnd)) sunIntensity = 1.0f - (currentHour - sunsetFadeStart) / (sunsetFadeEnd - sunsetFadeStart);
        } else {
            sunIntensity = (currentHour - sunriseFadeStart) / (sunriseFadeEnd - sunriseFadeStart);
        }

        TESWeather* currentWeatherRef = sky->currentWeather;
        TESWeather* lastWeatherRef = sky->lastWeather;
        float weatherPct = sky->currentWeatherPct;
        float currentGlare, lastGlare;
        if (currentWeatherRef)
            currentGlare = ((float)(int)(unsigned char)(char)currentWeatherRef->data.sunGlare * kInv255) * (weatherPct * sunIntensity);
        else
            currentGlare = sunIntensity;
        if (lastWeatherRef)
            lastGlare = ((float)(int)(unsigned char)(char)lastWeatherRef->data.sunGlare * kInv255) * ((1.0f - weatherPct) * sunIntensity);
        else
            lastGlare = 0.0f;
        float totalGlare = lastGlare + currentGlare;

        BSShaderProperty* sunShaderProp = this->sunBase->shaderProperty;
        if (sunShaderProp) {
            if ((char*)((NiObject*)sunShaderProp)->GetRTTI() == BSSkyShaderProperty_ms_RTTI) {
                char* sunShaderPtr = (char*)this->sunBase->shaderProperty;
                if (sunShaderPtr) {
                    float k = fSunBoost_Weather;
                    float vec[4];
                    vec[0] = k * sky->skyColor[5].red;
                    vec[1] = k * sky->skyColor[5].green;
                    vec[2] = k * sky->skyColor[5].blue;
                    vec[3] = sunIntensity;
                    memcpy((char*)&((BSSkyShaderProperty*)sunShaderPtr)->kBlendColor.red, vec, 0x10);
                }
            }
        }
        sunShaderProp = this->sunGlare->shaderProperty;
        if (sunShaderProp) {
            if ((char*)((NiObject*)sunShaderProp)->GetRTTI() == BSSkyShaderProperty_ms_RTTI) {
                char* sunShaderPtr = (char*)this->sunGlare->shaderProperty;
                if (sunShaderPtr) {
                    float k = fSunGlareMultiplier_Weather;
                    float x = sky->skyColor[15].red;
                    float y = sky->skyColor[15].green;
                    float z = sky->skyColor[15].blue;
                    ((BSSkyShaderProperty*)sunShaderPtr)->kBlendColor.red = x * k;
                    ((BSSkyShaderProperty*)sunShaderPtr)->kBlendColor.green = y * k;
                    ((BSSkyShaderProperty*)sunShaderPtr)->kBlendColor.blue = z * k;
                    ((BSSkyShaderProperty*)sunShaderPtr)->kBlendColor.alpha = totalGlare;
                }
            }
        }
        g_Sun_Update_float_6[0] = sky->skyColor[5].red;
        g_Sun_Update_float_6[1] = sky->skyColor[5].green;
        g_Sun_Update_float_6[2] = sky->skyColor[5].blue;
        g_Sun_Update_float_6[3] = sunIntensity;

        float Nm[9];
        for (int i = 0; i < 8; ++i) Nm[i] = NiMatrix3_IDENTITY[i];
        float edi = g_Sun_Update_float_2;
        float K2 = fSunXExtreme;
        float sweepOffset = 0.0f;
        bool via57 = false;
        if (sunriseFadeStart >= currentHour) {
            if (!(currentHour >= sunsetFadeEnd)) {
                if (currentHour > sunriseFadeStart) {
                    // sunAngle stays 0
                } else {
                    sweepOffset = (24.0f - sunsetFadeEnd) + currentHour;
                    via57 = true;
                }
            } else {
                sweepOffset = currentHour - sunsetFadeEnd;
                via57 = true;
            }
        } else {
            if (!(currentHour >= sunsetFadeEnd)) {
                float t = (currentHour - sunriseFadeStart) / (sunsetFadeEnd - sunriseFadeStart);  // src: GUESS (low)
                float sweepFraction = 1.0f - (t + t);
                sunAngle = sweepFraction * K2;
            } else {
                sweepOffset = currentHour - sunsetFadeEnd;
                via57 = true;
            }
        }
        if (via57) {
            float d = 24.0f - (sunsetFadeEnd - sunriseFadeStart);
            float sweepFraction = (sweepOffset / d + sweepOffset / d) - 1.0f;
            sunAngle = sweepFraction * K2;
        }

        float K3 = fSunYExtreme;
        float depthOffset = Fabs(K2) - Fabs(sunAngle);
        NiNode* rootTarget = this->root;
        rootTarget->local.translate.x = sunAngle;
        rootTarget->local.translate.y = K3;
        rootTarget->local.translate.z = depthOffset;
        NiBillboardNode* glareNodeObj = this->sunGlareNode;
        glareNodeObj->local.translate.x = sunAngle;
        glareNodeObj->local.translate.y = K3;
        glareNodeObj->local.translate.z = depthOffset;
        g_Sun_Update_float_3[0] = sunAngle;
        g_Sun_Update_float_3[1] = K3;
        g_Sun_Update_float_3[2] = depthOffset;

        float dirScale = Neg(fSunDirXExtreme / fSunXExtreme);
        float dir[4];
        dir[0] = dirScale * sunAngle;
        dir[1] = fSunYExtreme * dirScale;
        dir[2] = fSunZExtreme;
        NiPoint3_Unitize(dir);
        float x = dir[0], y = dir[1], z = dir[2];
        NiAVObject* mat = this->light;
        float out[9];
        out[0] = x;
        out[1] = Nm[1];
        out[2] = Nm[2];
        out[3] = y;
        out[4] = Nm[4];
        out[5] = Nm[5];
        out[6] = z;
        out[7] = Nm[7];
        memcpy(&mat->local, &out[0], 0x10);
        memcpy((char*)mat + offsetof(NiAVObject, local.rotate.entry[1][1]), &out[4], 0x10);
        mat->local.rotate.entry[2][2] = edi;

        TES* G = g_tes;
        if (!G || G->objRoot == nullptr) {
            this->sunBaseNode->flags &= ~1u;
        } else {
            float glareStep = fSunReduceGlareSpeed * afSecondsPassed;
            bool fullyOccluded = Sun_GetSunOcclusionPercent(this) >= 1.0f;
            float r = Sun_GetSunOcclusionPercent(this);
            float occlusionSq = (1.0f - r) * (1.0f - r);
            *(char*)&this->doOcclusionTests = 0;
            float K7 = fSunMinimumGlareScale;
            bool skipAbs = false;
            float glareTarget = 0.0f;
            if (fullyOccluded || !(occlusionSq >= K7)) {
                NiBillboardNode* glareBillboard = this->sunGlareNode;
                float diff = this->glareScale - glareStep;
                if (!(diff >= K7)) {
                    glareBillboard->flags |= 1;
                    *(unsigned int*)&this->glareScale = 0;
                    skipAbs = true;
                } else {
                    glareBillboard->flags &= ~1u;
                    glareTarget = this->glareScale - glareStep;
                    this->glareScale = glareTarget;
                }
            } else {
                float cur = this->glareScale;
                float glareNext = cur + glareStep;
                if (glareNext >= occlusionSq || cur >= occlusionSq)
                    this->glareScale = occlusionSq;
                else
                    this->glareScale = glareNext;
                this->sunGlareNode->flags &= ~1u;
                glareTarget = this->glareScale;
            }
            if (!skipAbs) this->sunGlareNode->local.scale = Fabs(glareTarget);
            NiBillboardNode* glareBillboard = this->sunGlareNode;
            unsigned ff = glareBillboard->flags;
            if (!((ff >> 5) & 1)) glareBillboard->flags = ff | 1;
            this->sunBaseNode->flags &= ~1u;
        }
    }

    char* t = (char*)this->light;
    (*(long long*)&((NiDirectionalLight*)t)->ambient.red) = *(long long*)&sky->skyColor[3].red;
    ((NiLight*)t)->ambient.blue = sky->skyColor[3].blue;
    t = (char*)this->light;
    *(long long*)&((NiDirectionalLight*)t)->diffuse = *(long long*)&sky->skyColor[4].red;
    ((NiLight*)t)->diffuse.blue = sky->skyColor[4].blue;
    t = (char*)this->light;
    (*(long long*)&((NiDirectionalLight*)t)->radius.x) = *(long long*)&sky->sunSpecularColor.red;
    ((NiLight*)t)->radius.z = sky->sunSpecularColor.blue;
    t = (char*)this->light;
    *(long long*)&((NiDirectionalLight*)t)->effectColor = *(long long*)&sky->skyColor[9].red;
    ((NiDirectionalLight*)t)->effectColor.blue = sky->skyColor[9].blue;
    NiDirectionalLight* src = this->light;
    NiDirectionalLight* cloudLightObj = this->cloudLight;
    memcpy(&(*(unsigned char(*)[16])(&cloudLightObj->local.rotate.entry[0])), &src->local, 0x10);
    memcpy(&(*(unsigned char(*)[16])(&cloudLightObj->local.rotate.entry[1][1])), &src->local.rotate.entry[1][1], 0x10);
    cloudLightObj->local.rotate.entry[2][2] = src->local.rotate.entry[2][2];
    cloudLightObj = this->cloudLight;
    (*(long long*)&cloudLightObj->ambient.red) = *(long long*)&sky->skyColor[11].red;
    cloudLightObj->ambient.blue = sky->skyColor[11].blue;
    cloudLightObj = this->cloudLight;
    (*(long long*)&(*(unsigned char(*)[8])(&cloudLightObj->diffuse.red))) = *(long long*)&sky->skyColor[10].red;
    cloudLightObj->diffuse.blue = sky->skyColor[10].blue;
    cloudLightObj = this->cloudLight;
    (*(long long*)&cloudLightObj->radius.x) = *(long long*)&sky->sunSpecularColor.red;
    unsigned retVal = *(unsigned int*)&sky->sunSpecularColor.blue;  // src: GUESS (high) returned in rax
    *(unsigned int*)&cloudLightObj->radius.z = retVal;
    core1_tlsAllocTag = savedTag;
    return retVal;  // src: GUESS (low)
}

// sub_14041c960  name: Sun::CalculateSunGlare  // src: FO4_PDB (order: between 14041bd90 and 14041cc60; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 201, here 214)
// sub_14041c960: swaps ref-counted object at +0x50 and invokes sub_141520db0 on target at +0x28
void Sun::CalculateSunGlare(unsigned int queryFlags /* src: GUESS (low) */, BSShaderAccumulator* newAccumulator__p, NiCamera* extra /* src: GUESS (low) */) {
    SKD_FN(14041c960);
    BSShaderAccumulator* newAccumulator /* src: GUESS (medium) */ = newAccumulator__p;
    TagScope scope(0x5D);  // src: GUESS (medium) scoped TLS alloc tag for the query
    if (this->sunQuery && *(char*)&this->doOcclusionTests && newAccumulator) {
        BSShaderAccumulator* oldObj = this->sunAccumulator;  // src: GUESS (medium) previous accumulator, released below
        if (oldObj != newAccumulator) {
            _InterlockedIncrement(&*(volatile long*)&newAccumulator->_refCount);
            this->sunAccumulator = newAccumulator;
            if (oldObj && _InterlockedExchangeAdd(&*(volatile long*)&oldObj->_refCount, -1) == 1) {
                ((NiRefObject*)oldObj)->DeleteThis();
            }
        }
        BSTriShape* target = this->sunQuery;  // src: GUESS (medium) query node whose flags bit 0 is toggled
        // clear bit 0 around the query call, then restore it
        target->flags &= ~1u;
        BSShaderAccumulator_SetupDepth((char*)newAccumulator, target, queryFlags, extra);
        target->flags |= 1u;
    }
}

// sub_14041cca0  name: Sun::~Sun  // src: COMMONLIB (vtable slot 0x0: ~Sun() override)
// sub_14041cca0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set), returns this
Sun* Sun::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14041cca0);
    this->ReleaseMembers();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14041ad30  name: Sun::GetSunOcclusionPercent  // src: FO4_PDB (Sun::GetSunOcclusionPercent, Diaphora partial match (Local affinity, ratio 0.830), agrees with candidate rank 1)
// sub_14041ad30: float at (this+0x50)->+0x68 (0 if null), under alloc tag 0x5d
float Sun::GetSunOcclusionPercent() {
    SKD_FN(14041ad30);
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (medium) (saved so the tag can be restored)
    core1_tlsAllocTag = 0x5d;
    BSShaderAccumulator* accumulator = this->sunAccumulator;  // src: GUESS (medium) (the sun's accumulator)
    float percentOccluded = 0.0f;  // src: GUESS (medium) (returned occlusion percentage, 0 when no accumulator)
    if (accumulator) percentOccluded = accumulator->percentSunOccludedStored;
    core1_tlsAllocTag = savedAllocTag;
    return percentOccluded;  // src: GUESS (low)
}

// sub_14041ca40  name: Sun::StopSunOcclusion  // src: FO4_PDB (order: between 14041bd90 and 14041cc60; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void Sun::StopSunOcclusion() {
    SKD_FN(14041ca40);
    this->doOcclusionTests = false;
}

// sub_14041ca70  name: Sun::RemoveTextures  // src: FO4_PDB (?RemoveTextures@Sun@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 10.0)
// sub_14041ca70: probe two owner slots (a1->+0x20, a1->+0x30), release +0x98 refcount, call sub_140eb11e0.
char** Sun::RemoveTextures() {
    SKD_FN(14041ca70);
    char** ownerResult = 0;  // src: GUESS (medium)
    char* owner = (char*)this->sunBase->shaderProperty;  // src: GUESS (medium)
    if (owner) {
        Struct_14041ca70_cur* cur = (Struct_14041ca70_cur*)((NiObject*)owner)->GetRTTI();  // src: GUESS (low)
        char found;  // src: GUESS (medium)
        if (cur) {
            while ((char*)cur != BSSkyShaderProperty_ms_RTTI) {
                cur = (Struct_14041ca70_cur*)cur->next;
                if (!cur) goto l5;
            }
            found = 1;
        } else {
        l5:
            found = 0;
        }
        Struct_14041ca70_target* target = 0;  // src: GUESS (medium)
        if (found) target = (Struct_14041ca70_target*)owner;
        if (target) {
            // drop the +0x98 reference held by this owner before clearing its name
            NiRefObject* refObj = (NiRefObject*)*(volatile long**)&target->pBaseTexture;  // src: GUESS (low)
            if (refObj) {
                target->pBaseTexture = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            ownerResult = (char**)BSFixedString_assign_b11e0(&((Struct_14041ca70_target_2*)target)->textureName, g_EmptyFS);  // src: GUESS (low)
        }
    }
    char* glareOwner = (char*)this->sunGlare->shaderProperty;  // src: GUESS (medium)
    if (glareOwner) {
        Struct_14041ca70_cur2* cur2 = (Struct_14041ca70_cur2*)((NiObject*)glareOwner)->GetRTTI();  // src: GUESS (low)
        char found2;  // src: GUESS (medium)
        if (cur2) {
            while ((char*)cur2 != BSSkyShaderProperty_ms_RTTI) {
                cur2 = (Struct_14041ca70_cur2*)cur2->next;
                if (!cur2) goto l17;
            }
            found2 = 1;
        } else {
        l17:
            found2 = 0;
        }
        Struct_14041ca70_target* target2 = 0;  // src: GUESS (medium)
        if (found2) target2 = (Struct_14041ca70_target*)glareOwner;
        if (target2) {
            // same +0x98 release as the base owner, then clear the +0xB0 name
            NiRefObject* refObj2 = (NiRefObject*)*(volatile long**)&target2->pBaseTexture;  // src: GUESS (low)
            if (refObj2) {
                target2->pBaseTexture = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&refObj2->_refCount, -1) == 1)
                    refObj2->DeleteThis();
            }
            return (char**)BSFixedString_assign_b11e0(&((Struct_14041ca70_target_2*)target2)->textureName, g_EmptyFS);
        }
    }
    return ownerResult;  // src: GUESS (low)
}

// sub_14041cbb0  name: Sun::GetSunPositionData  // src: COMMUNITY (CrashLogger; the code agrees: returns sun root's position vector, else default)
// sub_14041cbb0: copies 3D vector from sub-object at +0x8 (+0x6C) or default global vector
void Sun::GetSunPositionData_1cbb0(void* object__p) {
    SKD_FN(14041cbb0);
    Vec3* object /* src: GUESS (low) */ = (Vec3*)object__p;
    Struct_14041cbb0_sub* sub = (Struct_14041cbb0_sub*)this->root;
    if (sub) {
        *object = *(Vec3*)sub->position;
    } else {
        object->x = NiPoint3_ZERO;
        object->y = g_HighProcessData_ctor_float;
        object->z = g_HighProcessData_ctor_float_2;
    }
}
