// ScreenSplatter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScreenSplatter.h
#include "types/ScreenSplatter.h"
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
#include "types/NiExtraData.h"
#include "types/NiUpdateData.h"
#include "ref_release.h"
#include "types/BSGeometry.h"
#include "types/NiShadeProperty.h"
#include "types/NiObjectNET.h"
#include "types/BSShaderResourceManager.h"
#include "types/BSBloodSplatterShaderProperty.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
// Struct_14024cda0_MainObj_cam: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14024cda0_MainObj_cam {
    unsigned char _pad_0[0x6C];
    unsigned char unk6C[0x8];           // 6C
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_14024cda0_MainObj_cam) == 0x78, "Struct_14024cda0_MainObj_cam layout");
}

struct MemoryManager;
struct NiAVObject;
struct NiCamera;
struct NiNode;
struct NiUpdateData;
struct Node;
extern "C" long long NiPointer_Release_b29d0(void* refSlot);  // 1401b29d0
extern "C" char* NiPointer_InitNull(void* a);  // 14024da60
extern "C" void* BSTSingletonImplicit_ScreenSplatterTextureManager_QInstance();  // 14024db10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
extern "C" NiCamera* NiCamera_ctor(void* self);  // 140eef9a0
extern "C" void NiCamera_SetViewFrustum(void* self, void* frustum);  // 140eefae0
extern "C" char NiCamera_LookAtWorldPoint(NiCamera* self, void* target, void* up);  // 140eefcd0
extern "C" char* NiFrustum_ctor_f89d0(void* a, void* b);  // 140ef89d0
extern "C" int BSTextureDB_Request(const char* name, void* out, bool p3, char p4, unsigned int p5, unsigned int p6, unsigned char p7);  // 140fd3840
extern "C" void* DAT_1431a5000;
extern "C" unsigned char DAT_142079f70;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458[];
extern "C" float DAT_1420ced58[];
extern "C" const char* DAT_1420a6de8;
extern "C" const char* DAT_1420a6e00;
extern "C" const char* DAT_1420a6e18;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct SubItem {
    char* p;
    SubItem() { NiPointer_InitNull(this); }
    ~SubItem() { NiPointer_Release_b29d0(&p); }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

template <typename T>
struct SmartPtr {
    T* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&reinterpret_cast<RefObj*>(p)->refCount, -1) == 1) {
            void** vt = *reinterpret_cast<void***>(p);
            ((void(__fastcall*)(void*))((const NiRefObject_vtbl*)vt)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    __forceinline void assign(T* rhs) {
        T* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&reinterpret_cast<RefObj*>(rhs)->refCount);
            }
            p = rhs;
            if (old && _InterlockedExchangeAdd(&reinterpret_cast<RefObj*>(old)->refCount, -1) == 1) {
                void** vt = *reinterpret_cast<void***>(old);
                ((void(__fastcall*)(void*))((const NiRefObject_vtbl*)vt)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct CamObj {
    char pad[0x188];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline CamObj() {
        NiCamera_ctor(this);
    }
};

struct NodeObj {
    char pad[0x128];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline NodeObj() {
        NiNode_Ctor((NiNode*)this, 0);
    }
};

struct Frustum {
    float l;
    float r;
    float t;
    float b;
    float n;
    float f;
    unsigned char ortho;
};

struct MainObj {
    void* unk00;
    SmartPtr<NodeObj> spNode;
    SmartPtr<CamObj> spCam;
    float f18;
    float f1c;
    unsigned char b20;
    unsigned int u24;
    SubItem items[3];

    __forceinline MainObj() {
        g_ScreenSplatter_Init_pScreenSplatter = this;
        TagScope tag(0x5F);
        b20 = bBloodSplatterEnabled_ScreenSplatter;
        if (bBloodSplatterEnabled_ScreenSplatter) {
            float aspect = static_cast<float>(static_cast<unsigned int>(g_BSGraphics_Renderer_Init_07b70_int_33)) / static_cast<float>(static_cast<unsigned int>(g_BSGraphics_Renderer_Init_07b70_int_34));
            spCam.assign(new CamObj());

            Struct_14024cda0_MainObj_cam* cam = (Struct_14024cda0_MainObj_cam*)reinterpret_cast<char*>(spCam.p);
            *(unsigned long long*)&cam->unk6C[0] = 0;
            cam->unk74 = 0x3f800054u;

            long long zeroArg1 = 0;
            NiAVObject_Update((NiAVObject*)spCam.p, (NiUpdateData*)&zeroArg1);
            NiCamera_LookAtWorldPoint((NiCamera*)spCam.p, NiPoint3_ZERO, NiPoint3_UNIT_Y);

            Frustum fr;
            NiFrustum_ctor_f89d0(&fr, nullptr);
            fr.ortho = 0;
            fr.t = 0.5f;
            fr.b = -0.5f;
            fr.l = aspect * -0.5f;
            fr.r = aspect * 0.5f;
            fr.f = 10000.0f;
            fr.n = 1.0f;
            NiCamera_SetViewFrustum(spCam.p, &fr);

            long long zeroArg2 = 0;
            NiAVObject_Update((NiAVObject*)spCam.p, (NiUpdateData*)&zeroArg2);

            f18 = fr.r;
            f1c = fr.t;

            spNode.assign(new NodeObj());
            u24 = 0;

            long long* res = reinterpret_cast<long long*>(BSTSingletonImplicit_ScreenSplatterTextureManager_QInstance());
            BSTextureDB_Request(sBloodSplatterAlpha01OPTFilename, res + 1, true, 0, 3, 0, 0);
            BSTextureDB_Request(sBloodSplatterColor01OPTFilename, res, true, 0, 3, 0, 0);
            BSTextureDB_Request(sBloodSplatterFlare01Filename, res + 2, true, 0, 3, 0, 0);
        }
    }
};

}
namespace {
const int kTextureCount = 3;

struct SplatterTextures {
    void* handles[kTextureCount];       // 00  entries of the texture database
    bool isLoaded[kTextureCount];       // 18
};

struct SplatExtraData : NiExtraData {  // src: GUESS (confidence: medium) (read and advanced here only)
    float age;                          // 18  in seconds
    float lifetime;                     // 1C
    float alpha;                        // 20
    int splatCount;                     // 24  how many it counts for in ScreenSplatter::uiCount
};
static_assert(offsetof(SplatExtraData, age) == 0x18, "SplatExtraData layout");
}
extern "C" void* DAT_1431a4fd0;
extern "C" float DAT_143275608;
extern "C" float DAT_1420a6cc8;
extern "C" float DAT_1420a6d88;
extern "C" float DAT_1420a6db8;
extern "C" float DAT_143435c14;
extern "C" float DAT_1420d6d98;
extern "C" float DAT_1420d6d9c;
extern "C" long long BSTextureDB_GetTextureFromHandle(void* texture, void* handle);  // 140fd66f0
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* object);  // 140eec430
// hands an object to a table of references
static __forceinline void LoadTextures() {
    SplatterTextures* textures = ((SplatterTextures * (*)()) BSTSingletonImplicit_ScreenSplatterTextureManager_QInstance)();
    for (int i = 0; i < kTextureCount; ++i) {
        if (textures->isLoaded[i])
            continue;
        BSTextureDB_GetTextureFromHandle(&(*(ScreenSplatter**)&g_ScreenSplatter_Init_pScreenSplatter)->textures[i], &textures->handles[i]);
        textures->isLoaded[i] = (*(ScreenSplatter**)&g_ScreenSplatter_Init_pScreenSplatter)->textures[i] != nullptr;
    }
}
static __forceinline void RemoveSplat(ScreenSplatter* self, unsigned index) {
    NiAVObject* splat = self->root->children.data[index];
    if (splat)
        _InterlockedIncrement((volatile long*)&splat->_refCount);
    (*(const NiNode_vtbl**)self->root)->DetachChildAt2(self->root, index);
    QueueNiRefObjectForDeferredRelease(&splat);
    if (splat)
        refs::Release(splat);
}
static __forceinline void FadeSplat(SplatExtraData* data) {
    if (data->age / data->lifetime < fBloodSplatterFadeStart)
        return;
    float fadeStart = data->lifetime * fBloodSplatterFadeStart;
    data->alpha = 1.0f - (data->age - fadeStart) / (data->lifetime - fadeStart);
}
namespace {
// Struct_14024cdd0_uv2Slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024cdd0_uv2Slot_2 {
    unsigned char _pad_0[0x4];
    unsigned char upperRightV[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14024cdd0_uv2Slot_2) == 0x8, "Struct_14024cdd0_uv2Slot_2 layout");
}
namespace {
// Struct_14024cdd0_prop1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024cdd0_prop1 {
    unsigned char _pad_0[0x88];
    void* extraTexture;                        // 88  src: GUESS (low)
    void* baseTexture;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14024cdd0_prop1) == 0x98, "Struct_14024cdd0_prop1 layout");
}
namespace {
// Struct_14024cdd0_prop2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024cdd0_prop2 {
    unsigned char _pad_0[0x98];
    void* flareTexture;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024cdd0_prop2) == 0xA0, "Struct_14024cdd0_prop2 layout");
}
namespace {
// Struct_14024cdd0_uv2Slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024cdd0_uv2Slot {
    unsigned int upperRightU;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];
    unsigned int upperLeftV;                 // 0C  src: GUESS (low)
    unsigned long long lowerRightUv;           // 10  src: GUESS (low)
    unsigned long long lowerLeftUv;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14024cdd0_uv2Slot) == 0x20, "Struct_14024cdd0_uv2Slot layout");
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void* NiGeometryData_AllocateVertices(void** self, unsigned n, int align);  // 140efb480
extern "C" void* NiGeometryData_AllocateTextures(void** self, unsigned n, int alignment);  // 140efb5f0
extern "C" void NiAlignedFree_fb660(void** p);  // 140efb660
extern "C" void NiAlignedFree_fb780(void** p);  // 140efb780
extern "C" BSBloodSplatterShaderProperty* BSBloodSplatterShaderProperty_ctor(long long* p);  // 14152d790
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_1417ff7c4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a6ce0;
extern "C" float DAT_1420a6cf8;
extern "C" float DAT_1420a6d10;
extern "C" float DAT_1420a6d28;
extern "C" float DAT_1420a6d40;
extern "C" float DAT_1420a6d58;
extern "C" float DAT_1420a6d70;
extern "C" float DAT_1420a6da0;
extern "C" float DAT_1420ced98[9];
extern "C" void* DAT_14331d7c0;
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct NodeObj_14024cdd0 {
    char pad[0x128];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline NodeObj_14024cdd0() { ((Node * (*)(Node * self, unsigned short n)) NiNode_Ctor)((Node*)this, 0); }
};

struct PropObj {
    char pad[0xB0];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline PropObj() { BSBloodSplatterShaderProperty_ctor((long long*)this); }
};

struct IdxElem {
    uint16_t v;
    static void* operator new[](size_t sz) { return MMAlloc(sz); }
    static void operator delete[](void* p) { MMFree(p); }
};

struct Vec3Buf {
    void* p;
    __forceinline Vec3Buf(unsigned n) { NiGeometryData_AllocateVertices(&p, n, 4); }
    __forceinline ~Vec3Buf() { NiAlignedFree_fb660(&p); }
};

struct Vec2Buf {
    void* p;
    __forceinline Vec2Buf(unsigned n) { NiGeometryData_AllocateTextures(&p, n, 4); }
    __forceinline ~Vec2Buf() { NiAlignedFree_fb780(&p); }
};

__forceinline unsigned NextRand() {
    unsigned* rng = (unsigned*)GetSharedRandomGenerator();
    return BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);
}

__forceinline void AssignRef(volatile long** slot, volatile long* val) {
    volatile long* old = *slot;
    if (old != val) {
        if (val)
            _InterlockedIncrement(val + 2);
        *slot = val;
        if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

struct Mat33 {
    float m[9];
};

}

// sub_14024cda0  name: ScreenSplatter::Clear  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14024cda0 -- if (p->[0x20] byte) { sub_14024dce0(p->[+8]); p->[0x24] = 0; }
void ScreenSplatter::Clear() {
    SKD_FN(14024cda0);
    if (((char*)this)[0x20] != 0) {
        this->root->ReleaseChildren();
        this->uiCount = 0;
    }
}

// sub_14024c550  name: ScreenSplatter::Init  // src: FO4_PDB (ScreenSplatter::Init, Diaphora partial match (Same rare constant, ratio 0.403) below 0.7, agrees with candidate rank 1, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_14024c550: constructs singleton at 0x1431a5000 with camera, root node, and effect resources
// static
void* ScreenSplatter::Init(void* self__p) {
    SKD_FN(14024c550);
    MainObj* self = (MainObj*)self__p;
    __assume(self != nullptr);
    return new (self) MainObj();
}

// sub_14024c9e0  name: ScreenSplatter::Update  // src: FO4_PDB (?Update@ScreenSplatter@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Updates the blood splatters on the screen: finishes loading their three textures, ages and fades every splat, removes the
// old ones and lets the flare that a new splat adds go out.
// static
void ScreenSplatter::Update(ScreenSplatter* self) {
    SKD_FN(14024c9e0);
    const unsigned kUpdateControllers = 1;
    const float kFlareFadeSpeed = 2.5f;
    if (!self->enabled)
        return;

    const unsigned splatSlots = self->root->children.freeIdx;
    const float frameTime = appTimer_2;
    LoadTextures();

    for (unsigned i = 0; i < splatSlots; ++i) {
        NiAVObject* splat = self->root->children.data[i];
        if (!splat)
            continue;
        SplatExtraData* data = (SplatExtraData*)splat->GetExtraData((long long*)&BSSplatterExtraData_sTag);
        data->age += frameTime;
        if (data->age >= data->lifetime) {
            self->uiCount -= data->splatCount;
            RemoveSplat(self, i);
            continue;
        }
        FadeSplat(data);
        NiUpdateData update = {data->age, kUpdateControllers};
        NiAVObject_Update(splat, &update);
    }

    g_ScreenSplatter_Update_float_3 = fBloodSplatterFlareOffsetScale;
    g_ScreenSplatter_Update_float = fBloodSplatterFlareMult;
    if (g_ScreenSplatter_Update_float_2 < 1.0f) {
        float flare = frameTime * kFlareFadeSpeed + g_ScreenSplatter_Update_float_2;
        g_ScreenSplatter_Update_float_2 = flare < 1.0f ? flare : 1.0f;
    }
}

// sub_14024cdd0  name: ScreenSplatter::CreateGeometry  // src: LE_MAP (?CreateGeometry@ScreenSplatter@@SAPAVNiNode@@G@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14024cdd0: constructs a dual-mesh billboard/particle node with 4*count vertices and 6*count indices
// static
NiObjectNET* ScreenSplatter::CreateGeometry(ScreenSplatter* source /* src: GUESS (medium) */, unsigned short count /* src: GUESS (medium) */) {
    SKD_FN(14024cdd0);
    NodeObj_14024cdd0* root = new NodeObj_14024cdd0();
    unsigned int numVerts = 4u * (unsigned int)count;

    Vec3Buf pos1(numVerts);
    Vec2Buf texCoords(numVerts);
    size_t numIdx = 6u * (unsigned int)count;
    uint16_t* idx1 = (uint16_t*)(new IdxElem[numIdx]);

    Vec3Buf pos2(numVerts);
    Vec2Buf flareCoords(numVerts);
    uint16_t* idx2 = (uint16_t*)(new IdxElem[numIdx]);

    float* pPos1 = (float*)pos1.p;
    float* pUv1 = (float*)texCoords.p;
    float* pPos2 = (float*)pos2.p;
    float* pUv2 = (float*)flareCoords.p;

    for (unsigned short i = 0; i < count; ++i) {
        float offX = ((float)NextRand() * kFloat_4p656613em10 - kFloat_1_copy10) * source->wRadius;
        float offY = ((float)NextRand() * kFloat_4p656613em10 - kFloat_1_copy10) * source->hRadius;

        float max1 = fBloodSplatterMaxSize;
        float min1 = fBloodSplatterMinSize;
        unsigned sizeRoll = NextRand();
        float scaleX = (max1 - min1) * (float)(uint64_t)sizeRoll * kFloat_2p328306em10 + min1;

        float max2 = fBloodSplatterMaxOpacity;
        float min2 = fBloodSplatterMinOpacity;
        unsigned opacityRoll = NextRand();
        float scaleZ = (max2 - min2) * (float)(uint64_t)opacityRoll * kFloat_2p328306em10 + min2;

        float max3 = fBloodSplatterMaxOpacity2;
        float min3 = fBloodSplatterMinOpacity2;
        unsigned altOpacityRoll = NextRand();
        float scaleZAlt = (max3 - min3) * (float)(uint64_t)altOpacityRoll * kFloat_2p328306em10 + min3;

        Mat33 mat = *(const Mat33*)NiMatrix3_IDENTITY;
        float prob = fBloodSplatterOpacityChance;
        if ((float)NextRand() * kFloat_2p328306em10 <= prob)
            scaleZ = scaleZAlt;

        float uBase = ((float)NextRand() * kFloat_4p656613em10 <= kFloat_1_copy10) ? kFloat_0p5_copy3 : 0.0f;
        float vBase = ((float)NextRand() * kFloat_4p656613em10 <= kFloat_1_copy10) ? kFloat_0p5_copy3 : 0.0f;

        float scale2 = fBloodSplatterFlareSize;
        uint64_t vBaseIdx = (unsigned short)(4 * i);
        u64 pOff0 = 3 * vBaseIdx;

        float negScaleX = -scaleX;
        pPos1[pOff0 + 0] = (mat.m[0] * negScaleX + mat.m[1] * scaleX + mat.m[2] * scaleZ) + offX;
        pPos1[pOff0 + 1] = (mat.m[3] * negScaleX + mat.m[4] * scaleX + mat.m[5] * scaleZ) + offY;
        pPos1[pOff0 + 2] = (mat.m[6] * negScaleX + mat.m[7] * scaleX) + mat.m[8] * scaleZ;

        u64 pOff1 = 3 * (vBaseIdx + 1);
        pPos1[pOff1 + 0] = (mat.m[1] * scaleX + mat.m[0] * scaleX + mat.m[2] * scaleZ) + offX;
        pPos1[pOff1 + 1] = (mat.m[4] * scaleX + mat.m[3] * scaleX + mat.m[5] * scaleZ) + offY;
        pPos1[pOff1 + 2] = (mat.m[7] * scaleX + mat.m[6] * scaleX) + mat.m[8] * scaleZ;

        pPos1[pOff0 + 6] = (mat.m[0] * negScaleX + mat.m[1] * negScaleX + mat.m[2] * scaleZ) + offX;
        pPos1[pOff0 + 7] = (mat.m[3] * negScaleX + mat.m[4] * negScaleX + mat.m[5] * scaleZ) + offY;
        pPos1[pOff0 + 8] = (mat.m[6] * negScaleX + mat.m[7] * negScaleX) + mat.m[8] * scaleZ;

        pPos1[pOff0 + 9] = (mat.m[1] * negScaleX + mat.m[0] * scaleX + mat.m[2] * scaleZ) + offX;
        pPos1[pOff0 + 10] = (mat.m[4] * negScaleX + mat.m[3] * scaleX + mat.m[5] * scaleZ) + offY;
        pPos1[pOff0 + 11] = (mat.m[7] * negScaleX + mat.m[6] * scaleX) + mat.m[8] * scaleZ;

        float negScale2 = -scale2;
        pPos2[pOff0 + 0] = offX + (mat.m[0] * negScale2 + mat.m[1] * scale2 + mat.m[2] * scaleZ);
        pPos2[pOff0 + 1] = (mat.m[3] * negScale2 + mat.m[4] * scale2 + mat.m[5] * scaleZ) + offY;
        pPos2[pOff0 + 2] = (mat.m[6] * negScale2 + mat.m[7] * scale2) + mat.m[8] * scaleZ;

        pPos2[pOff0 + 3] = offX + (mat.m[0] * scale2 + mat.m[1] * scale2 + mat.m[2] * scaleZ);
        pPos2[pOff0 + 4] = (mat.m[3] * scale2 + mat.m[4] * scale2 + mat.m[5] * scaleZ) + offY;
        pPos2[pOff0 + 5] = (mat.m[6] * scale2 + mat.m[7] * scale2) + mat.m[8] * scaleZ;

        pPos2[pOff0 + 6] = offX + (mat.m[0] * negScale2 + mat.m[1] * negScale2 + mat.m[2] * scaleZ);
        pPos2[pOff0 + 7] = (mat.m[3] * negScale2 + mat.m[4] * negScale2 + mat.m[5] * scaleZ) + offY;
        pPos2[pOff0 + 8] = (mat.m[6] * negScale2 + mat.m[7] * negScale2) + mat.m[8] * scaleZ;

        pPos2[pOff0 + 9] = offX + (mat.m[1] * negScale2 + mat.m[0] * scale2 + mat.m[2] * scaleZ);
        pPos2[pOff0 + 10] = (mat.m[4] * negScale2 + mat.m[3] * scale2 + mat.m[5] * scaleZ) + offY;
        pPos2[pOff0 + 11] = (mat.m[7] * negScale2 + mat.m[6] * scale2) + mat.m[8] * scaleZ;

        float half = kFloat_0p5_copy3;
        float* uv1Slot = (float*)(&((unsigned long long*)pUv1)[vBaseIdx]);
        uv1Slot[0] = uBase + half;
        uv1Slot[1] = vBase + half;
        uv1Slot[2] = uBase;
        uv1Slot[3] = vBase + half;
        uv1Slot[4] = uBase + half;
        uv1Slot[5] = vBase;
        uv1Slot[6] = uBase;
        uv1Slot[7] = vBase;

        Struct_14024cdd0_uv2Slot* uv2Slot = (Struct_14024cdd0_uv2Slot*)(&((unsigned long long*)pUv2)[vBaseIdx]);
        uv2Slot->upperRightU = 0x3F800000u;
        *(uint64_t*)((Struct_14024cdd0_uv2Slot_2*)uv2Slot)->upperRightV = 0x3F800000ull;
        uv2Slot->upperLeftV = 0x3F800000u;
        uv2Slot->lowerRightUv = 0x3F800000ull;
        uv2Slot->lowerLeftUv = 0ull;

        unsigned int iBase = 6u * (unsigned int)i;
        idx1[iBase + 0] = vBaseIdx;
        idx1[iBase + 1] = vBaseIdx + 2;
        idx1[iBase + 2] = vBaseIdx + 1;
        idx1[iBase + 3] = vBaseIdx + 1;
        idx1[iBase + 4] = vBaseIdx + 2;
        idx1[iBase + 5] = vBaseIdx + 3;

        idx2[iBase + 0] = vBaseIdx;
        idx2[iBase + 1] = vBaseIdx + 2;
        idx2[iBase + 2] = vBaseIdx + 1;
        idx2[iBase + 3] = vBaseIdx + 1;
        idx2[iBase + 4] = vBaseIdx + 2;
        idx2[iBase + 5] = vBaseIdx + 3;
    }

    unsigned int numTris = 2u * (unsigned int)count;
    typedef void* (*CreateTriShapeFn)(void*, unsigned int, unsigned int, void*, void*, void*, void*);

    BSShaderResourceManager* factory1 = (BSShaderResourceManager*)IRendererResourceManager_pInstance;
    BSGeometry* geom1 = (BSGeometry*)((void* (*)(void*, unsigned int, unsigned int, void*, void*, void*, void*))(*(const IRendererResourceManager_vtbl**)factory1)->CreateTriShape)(factory1, numTris, numVerts, pPos1, pUv1, nullptr, idx1);

    PropObj* prop1 = new PropObj();
    AssignRef((volatile long**)&((Struct_14024cdd0_prop1*)prop1)->extraTexture, (volatile long*)source->textures[1]);
    AssignRef((volatile long**)&((Struct_14024cdd0_prop1*)prop1)->baseTexture, (volatile long*)source->textures[0]);
    if (prop1)
        ((NiShadeProperty*)prop1)->SetupGeometry(geom1);
    AssignRef((volatile long**)&geom1->shaderProperty, (volatile long*)prop1);
    ((NiNode*)root)->AttachChild(geom1, true);

    BSShaderResourceManager* factory2 = (BSShaderResourceManager*)IRendererResourceManager_pInstance;
    BSGeometry* geom2 = (BSGeometry*)((void* (*)(void*, unsigned int, unsigned int, void*, void*, void*, void*))(*(const IRendererResourceManager_vtbl**)factory2)->CreateTriShape)(factory2, numTris, numVerts, pPos2, pUv2, nullptr, idx2);

    PropObj* prop2 = new PropObj();
    AssignRef((volatile long**)&((Struct_14024cdd0_prop2*)prop2)->flareTexture, (volatile long*)source->textures[2]);
    if (prop2)
        ((NiShadeProperty*)prop2)->SetupGeometry(geom2);
    AssignRef((volatile long**)&geom2->shaderProperty, (volatile long*)prop2);
    ((NiNode*)root)->AttachChild(geom2, true);

    delete[] (IdxElem*)idx1;
    delete[] (IdxElem*)idx2;

    return (NiObjectNET*)root;
}
