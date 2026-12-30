// BSShadowFrustumLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowFrustumLight.h
#include "types/MemoryManager.h"
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include "types/BSShadowFrustumLight.h"
#include <new>
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSShadowLight.h"
#include "types/BSLight.h"
#include "types/NiLight.h"
#include <string.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
struct Struct_141587ae0_shadowMap;
}
namespace {
// Struct_141587ae0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141587ae0_data {
    unsigned char _pad_0[0x40];
    Struct_141587ae0_shadowMap* camera;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141587ae0_data) == 0x48, "Struct_141587ae0_data layout");
}

namespace {
struct Struct_1415879d0_shadowMapState;
}
namespace {
// Struct_1415879d0_shadowMapDataBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415879d0_shadowMapDataBase {
    unsigned char _pad_0[0x48];
    Struct_1415879d0_shadowMapState* shadowMapState;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1415879d0_shadowMapDataBase) == 0x50, "Struct_1415879d0_shadowMapDataBase layout");
}

namespace {
// Struct_141587ef0_sharedData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141587ef0_sharedData {
    unsigned char _pad_0[0x40];
    void* refCounted;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141587ef0_sharedData) == 0x48, "Struct_141587ef0_sharedData layout");
}

namespace {
// Struct_1415879d0_shadowMapState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415879d0_shadowMapState {
    unsigned char _pad_0[0x160];
    unsigned int shadowLightIndex;                // 160  src: GUESS (medium)
    int shadowBit;                         // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_1415879d0_shadowMapState) == 0x168, "Struct_1415879d0_shadowMapState layout");
}

namespace {
// Struct_141587a30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141587a30_entry {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
    unsigned char _pad_50[0x4];
    int shadowmapIndex;                          // 54  src: GUESS (medium)
    int maskIndex;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x8C];
    short isEnabled;  // E8  src: GUESS (low)
    unsigned char _pad_EA[0x6];
};
static_assert(sizeof(Struct_141587a30_entry) == 0xF0, "Struct_141587a30_entry layout");
}

namespace {
// Struct_141587ae0_shadowMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141587ae0_shadowMap {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: GUESS (low) (field of NiCamera)
    unsigned char localRotationMiddle[0x10];          // 58  src: GUESS (low)
    int localRotationLast;                          // 68  src: GUESS (low)
    int translateX;                          // 6C  src: GUESS (low)
    int translateY;                          // 70  src: GUESS (low)
    int translateZ;                          // 74  src: GUESS (low)
    unsigned char _pad_78[0xD8];
    unsigned char viewFrustum[0x18];         // 150  src: GUESS (low) (field of NiCamera)
    int unk168;                         // 168
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_141587ae0_shadowMap) == 0x170, "Struct_141587ae0_shadowMap layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiCamera* NiCamera_ctor(char* self);  // 140eef9a0
extern "C" void NiCamera_SetViewFrustum(void* self, void* frustum);  // 140eefae0
extern "C" char* NiFrustum_ctor_f89d0(char* a, char* b);  // 140ef89d0
extern "C" void** BSPortalGraphEntry_ctor(void** self);  // 140fd92c0
extern "C" BSCullingProcess* BSCullingProcess_ctor(void** p, unsigned int owner);  // 140fed6e0
extern "C" void* BSShadowLight_ctor(void* self);  // 14155c4b0
extern "C" void BSShadowLight_dtor_5c590(void* self);  // 14155c590
extern "C" void BSShadowLight_SetShadowMapCount(char* self, unsigned n);  // 14155c850
extern "C" char vtbl_141b4efe0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct Obj188 {
    char pad[0x188];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj188() { NiCamera_ctor((char*)this); }
};

struct Obj301F8 {
    char pad[0x301f8];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj301F8() { BSCullingProcess_ctor((void**)this, 0); }
};

struct Obj140 {
    char pad[0x140];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj140() { BSPortalGraphEntry_ctor((void**)this); }
};

struct Frustum {
    float l;
    float r;
    float t;
    float b;
    float n;
    float f;
    unsigned int ortho;
};

struct BaseLight {
    __forceinline BaseLight() { BSShadowLight_ctor(this); }
    __forceinline ~BaseLight() { BSShadowLight_dtor_5c590(this); }
};

struct ShadowFrustumLight : BaseLight {
    __forceinline ShadowFrustumLight(float fov /* src: GUESS (medium) */, float falloff /* src: GUESS (low) */,
                                     float nearDist /* src: GUESS (medium) */, float farDist /* src: GUESS (medium) */) {
        *(void**)this = vtbl_141b4efe0;
        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x1D;

        char* self = (char*)this;
        BSShadowLight_SetShadowMapCount(self, 1);

        void* cam = new Obj188();
        char* d148 = *(char**)(self + 0x148);
        volatile long* oldCam = *(volatile long**)(d148 + 0x40);
        if (oldCam != (volatile long*)cam) {
            if (cam)
                _InterlockedIncrement((volatile long*)((char*)cam + 8));
            *(void**)(d148 + 0x40) = cam;
            if (oldCam && _InterlockedExchangeAdd(oldCam + 2, -1) == 1) {
                ((NiRefObject*)oldCam)->DeleteThis();
            }
        }

        void* obj2 = new Obj301F8();
        *(void**)(*(char**)(self + 0x148) + 0xE0) = obj2;
        *(unsigned char*)(*(char**)(*(char**)(self + 0x148) + 0xE0) + 0x11E) = 1;
        *(void**)(self + 0x128) = *(void**)(*(char**)(self + 0x148) + 0xE0);

        void* obj3 = new Obj140();
        *(void**)(*(char**)(*(char**)(self + 0x148) + 0xE0) + 0x30190) = obj3;
        char* p148 = *(char**)(self + 0x148);
        *(void**)(*(char**)(p148 + 0xE0) + 0x18) = *(void**)(p148 + 0x40);

        float v_falloff = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(falloff), _mm_set_ss(1.0f)));  // src: GUESS (low)
        *(float*)(self + 0x568) = v_falloff;
        *(float*)(self + 0x56C) = nearDist;
        *(float*)(self + 0x570) = farDist;

        float v_fov = fov * 0.5f;  // src: GUESS (low)
        v_fov = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(v_fov), _mm_set_ss(2.7925269f)));
        v_fov = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(v_fov), _mm_set_ss(0.017453292f)));
        float t = tanf(v_fov);  // src: GUESS (low)
        *(float*)(self + 0x560) = t;
        *(float*)(self + 0x564) = t;

        char* camPtr = *(char**)(*(char**)(self + 0x148) + 0x40);
        Frustum frustum;
        NiFrustum_ctor_f89d0((char*)&frustum, 0);
        frustum = *(Frustum*)(camPtr + 0x150);

        float f560 = *(float*)(self + 0x560);
        frustum.l = -f560;
        frustum.r = f560;
        float f564 = *(float*)(self + 0x564);
        frustum.b = -f564;
        frustum.t = f564;
        frustum.n = *(float*)(self + 0x56C);

        char* p48 = *(char**)(self + 0x48);
        float farVal;
        if (p48)
            farVal = *(float*)(p48 + 0x128);
        else
            farVal = 256.0f;
        frustum.f = farVal;

        NiCamera_SetViewFrustum(camPtr, &frustum);

        *tagPtr = oldTag;
    }
};

}
extern "C" char DAT_141b4efe0[];
namespace {
struct RcRelease {
    char* o;
    ~RcRelease() {
        volatile long* c = *(volatile long**)(o + 0x40);
        if (c) {
            *(void**)(o + 0x40) = 0;
            if (_InterlockedExchangeAdd((volatile long*)((char*)c + 8), -1) == 1)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}
extern "C" int DAT_1433d3e90;
extern "C" int DAT_141b49710;
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
namespace {
struct V148 {
    unsigned long long lo;
    unsigned long long hi;
    float x;
    float y;
    int z;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415872e0  name: BSShadowFrustumLight::BSShadowFrustumLight  // src: LE_MAP (??0BSShadowFrustumLight@@QAE@MMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BSShadowFrustumLight::Construct(float fov /* src: GUESS (medium) */, float falloff /* src: GUESS (low) */, float nearDist /* src: GUESS (medium) */, float farDist /* src: GUESS (medium) */) {
    SKD_FN(1415872e0);
    __assume(this != nullptr);
    return new ((void*)this) ShadowFrustumLight(fov, falloff, nearDist, farDist);
}

// sub_141587970  name: BSShadowFrustumLight::~BSShadowFrustumLight  // src: GUESS (confidence: high) (dtor body: set vptr, release member, tail-call base dtor)
void* BSShadowFrustumLight::Destruct() {
    SKD_FN(141587970);
    // vptr is the first qword of the object; the header's __vftable slot is void*
    (*(void**)this) = BSShadowFrustumLight_vftable;
    {
        RcRelease g = {(char*)this->shadowMapDataList.data};
    }
    return this->Destruct_14155c590();
}

// sub_1415879d0  name: BSShadowFrustumLight::Accumulate  // src: COMMONLIB (vtable slot 0x9: void Accumulate(std::uint32_t& a_globalShadowLightCount, std::uint32_t& a_shadowMaskChannel, NiAVObject* a_cullingScene) override)
void BSShadowFrustumLight::Accumulate(void* globalShadowLightCount__p /* src: GUESS (medium) */, void* shadowMaskChannel__p /* src: COMMONLIB (vtable slot 0x9) */, NiAVObject* cullingScene) {
    SKD_FN(1415879d0);
    unsigned int* globalShadowLightCount = (unsigned int*)globalShadowLightCount__p;
    int shadowMaskChannel = (int)shadowMaskChannel__p;
    Struct_1415879d0_shadowMapDataBase* shadowMapDataBase = (Struct_1415879d0_shadowMapDataBase*)this->shadowMapDataList.data;  // src: GUESS (medium)
    unsigned int shadowIndex = *globalShadowLightCount;  // src: GUESS (medium)
    Struct_1415879d0_shadowMapState* shadowMapState = shadowMapDataBase->shadowMapState;  // src: GUESS (low)
    shadowMapState->shadowLightIndex = shadowIndex + 1;
    int shadowBit;  // src: GUESS (medium)
    // one bit per shadow index; indices above 30 yield 0
    if (shadowIndex > 0x1e)
        shadowBit = 0;
    else
        shadowBit = 1u << shadowIndex;
    shadowMapState->shadowBit = shadowBit;
    this->ProcessCullingPasses(this->shadowMapDataList.data, globalShadowLightCount, 0, shadowMaskChannel + 0xd);
}

// sub_141587a30  name: BSShadowFrustumLight::Render  // src: COMMONLIB (vtable slot 0xa: void Render(std::uint32_t& a_index) override)
// Walks the per-slot table at self+0x160 (stride 0xF0) and dispatches sub_14155d270 for each active entry.
void BSShadowFrustumLight::Render(void* index /* src: COMMONLIB (vtable slot 0xa param name) */) {
    SKD_FN(141587a30);
    // Per-slot table stride (0xF0) does not match any header struct, so it is accessed as raw bytes.
    this->RenderShadowMap(this->shadowMapDataList.data, (unsigned*)index, 0);
    if (this->hasFocusShadows) {
        for (unsigned i = 0; i < (unsigned)g_ProcessPendingHandleQueue_BSTArrayBase; ++i) {
            Struct_141587a30_entry* entry = (Struct_141587a30_entry*)((char*)&this->focusShadowMaps[0] + 0xF0 * i);  // src: GUESS (medium) one slot of the per-slot table
            entry->shadowmapIndex = 4;
            if (entry->unk48) {
                entry->isEnabled = 0x101;
                entry->maskIndex = kInt32_4 + (int)i;
                int extraParam = 0;  // src: GUESS (low) out-param passed by address
                this->RenderShadowMap(entry, (unsigned*)&extraParam, 0);
            }
        }
    }
}

// sub_141587ae0  name: BSShadowFrustumLight::SetLight  // src: COMMONLIB (vtable slot 0x2: virtual bool SetLight(NiLight* a_light))
// sub_141587ae0: field-copy helper around sub_140ee0930 (tail call with zeroed pair)
void BSShadowFrustumLight::SetLight_141587ae0(NiLight* light /* src: GUESS (medium) */) {
    SKD_FN(141587ae0);
    this->BSLight::SetLight(light);
    Struct_141587ae0_shadowMap* shadowMap = ((Struct_141587ae0_data*)this->shadowMapDataList.data)->camera;  // src: GUESS (low)
    V148 tmp;  // src: GUESS (low)
    memcpy(&tmp, &shadowMap->viewFrustum, 16);
    float radiusX = light->radius.x;  // src: GUESS (medium)
    tmp.x = this->nearDistance;
    tmp.y = radiusX;
    tmp.z = shadowMap->unk168;
    NiCamera_SetViewFrustum(shadowMap, &tmp);
    NiLight* srcLight = this->light;  // src: GUESS (low)
    shadowMap->translateX = *(int*)&srcLight->local.translate.x;
    shadowMap->translateY = *(int*)&srcLight->local.translate.y;
    shadowMap->translateZ = *(int*)&srcLight->local.translate.z;
    NiLight* srcLightCopy = this->light;  // src: GUESS (low)
    memcpy(&shadowMap->local, &srcLightCopy->local, 16);
    memcpy(&shadowMap->localRotationMiddle, &srcLightCopy->local.rotate.entry[1][1], 16);
    shadowMap->localRotationLast = *(int*)&srcLightCopy->local.rotate.entry[2][2];
    // splitlocal_fix: retail stack record rsp+0x50..0x58 {zeroLo +0x0, zeroHi +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x10];
    using slf_v13_t0 = int;
    slf_v13_t0& zeroLo = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t0) <= 0x4, "splitlocal_fix: zeroLo overruns its retail slot");
    using slf_v13_t1 = int;
    slf_v13_t1& zeroHi = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: zeroHi overruns its retail slot");
    zeroLo = 0;
    zeroHi = 0;
    NiAVObject_Update((void**)shadowMap, &zeroLo);
}

// sub_141587ef0  name: BSShadowFrustumLight::~BSShadowFrustumLight  // src: COMMONLIB (vtable slot 0x0: ~BSShadowFrustumLight() override)
BSShadowFrustumLight* BSShadowFrustumLight::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141587ef0);
    // vptr reset to the BSShadowFrustumLight vtable before teardown
    *(void**)this = BSShadowFrustumLight_vftable;
    Struct_141587ef0_sharedData* sharedData = (Struct_141587ef0_sharedData*)this->shadowMapDataList.data;  // src: GUESS (low)
    NiRefObject* refObj = (NiRefObject*)sharedData->refCounted;  // src: GUESS (low)
    if (refObj) {
        sharedData->refCounted = 0;
        volatile long* refCount = (volatile long*)&refObj->_refCount;  // src: GUESS (high)
        if (_InterlockedExchangeAdd(refCount, -1) == 1)
            refObj->DeleteThis();
    }
    this->Destruct_14155c590();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x578);
    return this;
}
