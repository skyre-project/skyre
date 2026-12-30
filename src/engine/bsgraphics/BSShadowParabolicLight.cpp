// BSShadowParabolicLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowParabolicLight.h
#include "types/NiRefObject.h"
#include "types/BSMultiBoundSphere.h"
#include "types/NiLight.h"
#include "types/MemoryManager.h"
#include "types/BSParabolicCullingProcess.h"
#include "types/NiCamera.h"
#include "types/BSShadowLight.h"
#include "types/BSShadowParabolicLight.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/NiAVObject.h"
#include "types/BSCullingProcess.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_ParabolicLight_loopEntries_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ParabolicLight_loopEntries_b {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
}

namespace {
// Struct_ParabolicLight_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ParabolicLight_data {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
}

namespace {
// Struct_1415888d0_sceneGraphIndex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415888d0_sceneGraphIndex {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
};
}

namespace {
// Struct_ParabolicLight_unk48: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ParabolicLight_unk48 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
}

namespace {
// Struct_ParabolicLight_unk138: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ParabolicLight_unk138 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
}

namespace {
// Struct_ParabolicLight_loopEntries: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_ParabolicLight_loopEntries {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
    unsigned char _pad_48[0x8C];
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
};
}

namespace {
// Struct_ParabolicLight_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ParabolicLight_x40 {
    unsigned char _pad_0[0x174];
    unsigned char unk174[0x8];  // 174
};
}

namespace {
// Struct_ParabolicLight_x48: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ParabolicLight_x48 {
    unsigned char _pad_0[0x12C];
    unsigned char unk12C;               // 12C
    unsigned char unk12D;               // 12D
};
}

namespace {
// Struct_ParabolicLight_unkE0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_ParabolicLight_unkE0 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0xFE];
    unsigned char unk11E;  // 11E
    unsigned char _pad_11F[0x30071];
    void* unk30190;  // 30190
};
}

namespace {
// Struct_141588590_unk48: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141588590_unk48 {
    unsigned char _pad_0[0x148];
    void* activeShadowSceneNode;  // 148  src: GUESS (low) (field of BSShaderAccumulator)
};
}

namespace {
// Struct_1415888d0_x118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415888d0_x118 {
    unsigned char _pad_0[0x18];
    void* rootNode;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_141587f90_ParabolicLight_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141587f90_ParabolicLight_entries {
    unsigned char _pad_0[0xDC];
    unsigned int half;  // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_141587f90_ParabolicLight_entries) == 0xE0, "Struct_141587f90_ParabolicLight_entries layout");
}

namespace {
// Struct_141587f90_ParabolicLight_entriesAfter: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141587f90_ParabolicLight_entriesAfter {
    unsigned char _pad_0[0xE0];
    void* cullingProcess;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x48];
    void* unk130;  // 130
};
static_assert(sizeof(Struct_141587f90_ParabolicLight_entriesAfter) == 0x138, "Struct_141587f90_ParabolicLight_entriesAfter layout");
}

namespace {
// Struct_141587f90_ParabolicLight_entriesB: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141587f90_ParabolicLight_entriesB {
    unsigned char _pad_0[0xE0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0xE8];
    void* unk1D0;  // 1D0
};
static_assert(sizeof(Struct_141587f90_ParabolicLight_entriesB) == 0x1D8, "Struct_141587f90_ParabolicLight_entriesB layout");
}

namespace {
// Struct_141587f90_ParabolicLight_shadowMapDataList_data: the fields this code uses; src: SHAPE (21 accesses, class not known)
struct Struct_141587f90_ParabolicLight_shadowMapDataList_data {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    char* unk48;                        // 48
    unsigned char _pad_50[0x80];
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
    char* unkE0;  // E0
    unsigned char _pad_E8[0x48];
    unsigned char unk130[0x8];          // 130
    char* unk138;                       // 138
    unsigned char _pad_140[0x80];
    unsigned int unk1C0;                // 1C0
    unsigned int unk1C4;                // 1C4
    unsigned int unk1C8;                // 1C8
    unsigned int unk1CC;                // 1CC
    unsigned char _pad_1D0[0x8];
    unsigned char unk1D8;  // 1D8
};
static_assert(sizeof(Struct_141587f90_ParabolicLight_shadowMapDataList_data) == 0x1E0, "Struct_141587f90_ParabolicLight_shadowMapDataList_data layout");
}

namespace {
// Struct_141588c80_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141588c80_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xE8];
};
static_assert(sizeof(Struct_141588c80_data_el) == 0xF0, "Struct_141588c80_data_el layout");
}

namespace {
struct Struct_141588590_shadowCam1;
}
namespace {
// Struct_141588590_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141588590_data {
    unsigned char _pad_0[0x40];
    char* shadowCamera;                        // 40  src: GUESS (medium)
    char* accumulator;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0xE0];
    Struct_141588590_shadowCam1* mirrorCamera;  // 130  src: GUESS (low)
    char* mirrorAccumulator;                         // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_141588590_data) == 0x140, "Struct_141588590_data layout");
}

namespace {
// Struct_141588590_cull: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141588590_cull {
    unsigned char _pad_0[0x18];
    char* camera;  // 18  src: GUESS (low) (field of NiCullingProcess)
    unsigned char _pad_20[0x1C];
    unsigned char planes[0x8];  // 3C  src: GUESS (low) (field of NiCullingProcess)
};
static_assert(sizeof(Struct_141588590_cull) == 0x48, "Struct_141588590_cull layout");
}

namespace {
// Struct_1415888d0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415888d0_data {
    unsigned char _pad_0[0x40];
    void* shadowCamera;                        // 40  src: GUESS (medium)
    void* accumulator;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0xE8];
    void* mirrorAccumulator;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_1415888d0_data) == 0x140, "Struct_1415888d0_data layout");
}

namespace {
// Struct_141588c80_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141588c80_data {
    unsigned char _pad_0[0x54];
    unsigned int shadowmapIndex;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0xEC];
    unsigned int backShadowmapIndex;  // 144  src: GUESS (low)
};
static_assert(sizeof(Struct_141588c80_data) == 0x148, "Struct_141588c80_data layout");
}

namespace {
// Struct_141588dc0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141588dc0_data {
    unsigned char _pad_0[0x144];
    int shadowMapIndex;  // 144  src: GUESS (low)
};
static_assert(sizeof(Struct_141588dc0_data) == 0x148, "Struct_141588dc0_data layout");
}

namespace {
// Struct_141588590_shadowCam1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of NiAVObject, field names from there)
struct Struct_141588590_shadowCam1 {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char rotationMiddle[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationLast;                          // 68  src: GUESS (low)
    int posX;                          // 6C  src: GUESS (low)
    int posY;                          // 70  src: GUESS (low)
    int posZ;                          // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141588590_shadowCam1) == 0x78, "Struct_141588590_shadowCam1 layout");
}

namespace {
// Struct_1415888d0_shadowMapEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415888d0_shadowMapEntry {
    unsigned char _pad_0[0x160];
    unsigned int shadowLightNumber;                // 160  src: GUESS (low) (field of BSShaderAccumulator)
    unsigned int shadowLightMaskBit;                // 164  src: GUESS (low) (field of BSShaderAccumulator)
};
static_assert(sizeof(Struct_1415888d0_shadowMapEntry) == 0x168, "Struct_1415888d0_shadowMapEntry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiCamera* NiCamera_ctor(char* self);  // 140eef9a0
extern "C" void NiCamera_SetViewFrustum(void* self, void* frustum);  // 140eefae0
extern "C" char* NiFrustum_ctor_f89d0(char* a, char* b);  // 140ef89d0
extern "C" void** BSPortalGraphEntry_ctor(void** self);  // 140fd92c0
extern "C" void** BSShaderAccumulator_ctor(void** p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
extern "C" void* BSShadowLight_ctor(void* self);  // 14155c4b0
extern "C" BSParabolicCullingProcess* BSParabolicCullingProcess_ctor(char* self, unsigned long long flag);  // 1415868e0
extern "C" void dtor_14155c550(void* self);
extern "C" char vtbl_141b4f0f0[];
extern "C" unsigned int DAT_1434869c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void assign_ref(RefObj** slot, RefObj* p) {
    RefObj* old = *slot;
    if (old != p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
        *slot = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

struct Obj188 {
    char pad[0x188];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj188() { NiCamera_ctor((char*)this); }
};

struct Obj180 {
    char pad[0x180];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj180(unsigned int arg) { BSShaderAccumulator_ctor((void**)this, arg, 0, 0); }
};

struct Obj140 {
    char pad[0x140];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj140() { BSPortalGraphEntry_ctor((void**)this); }
};

struct Obj30230 {
    char pad[0x30230];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj30230() { BSParabolicCullingProcess_ctor((char*)this, 0); }  // retail 0x141588495: edx = 0
};

struct Frustum {
    uint32_t f[6];
    char b;
    char pad[7];
};

struct BaseLight {
    void* vptr;
    __forceinline BaseLight() { BSShadowLight_ctor(this); }
    __forceinline ~BaseLight() { dtor_14155c550(this); }
};

struct ParabolicLight : BaseLight {
    __forceinline ParabolicLight(unsigned char extraMaps /* src: GUESS (medium) */) {
        this->vptr = vtbl_141b4f0f0;
        // save the TLS allocation tag and set it for the shadow-map allocations below
        unsigned* tlsTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned oldTag = *tlsTagSlot;  // src: GUESS (medium)
        *tlsTagSlot = 0x1d;

        BSShadowParabolicLight* self = (BSShadowParabolicLight*)this;  // src: GUESS (high)
        ((BSShadowLight*)self)->BSShadowLight::SetShadowMapCount((unsigned int)extraMaps + 1);

        RefObj* shadowMapRef0 = (RefObj*)new Obj188();  // src: GUESS (low)
        assign_ref((RefObj**)&((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk40, shadowMapRef0);

        RefObj* shadowMapRef1 = (RefObj*)new Obj180(0x63);  // src: GUESS (low)
        assign_ref((RefObj**)&((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk48, shadowMapRef1);

        ((Struct_ParabolicLight_unk48*)(((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk48))->unk150 = 0xF;
        unsigned int baseSize = BSShadowLight_uiPrimaryResolution;  // src: GUESS (medium)
        ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkD0 = 0;
        ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkD4 = baseSize;
        Struct_141587f90_ParabolicLight_entries* entries = (Struct_141587f90_ParabolicLight_entries*)self->shadowMapDataList.data;  // src: GUESS (medium)
        if (extraMaps) {
            unsigned int half = baseSize >> 1;  // src: GUESS (medium)
            entries->half = half;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkD8 = baseSize;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk1C0 = 0;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk1C4 = baseSize;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk1CC = 0;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk1C8 = half;

            RefObj* shadowMapRef2 = (RefObj*)new Obj188();  // src: GUESS (low)
            assign_ref((RefObj**)((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk130, shadowMapRef2);

            RefObj* shadowMapRef3 = (RefObj*)new Obj180(0x63);  // src: GUESS (low)
            assign_ref((RefObj**)&((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk138, shadowMapRef3);

            ((Struct_ParabolicLight_unk138*)(((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk138))->unk150 = 0xF;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk1D8 = 0;
        } else {
            entries->half = 0;
            ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkD8 = baseSize;
        }

        unsigned int idx = 0;  // src: GUESS (high)
        if (self->shadowMapCount > 0) {
            __m128 v36 = _mm_setzero_ps();
            float inv = 1.0f / (float)(unsigned int)baseSize;  // src: GUESS (medium)
            do {
                size_t off = (size_t)idx * 0xF0;
                char* loopEntries = (char*)self->shadowMapDataList.data;  // src: GUESS (medium)
                float f0 = (float)((Struct_ParabolicLight_loopEntries*)((char*)loopEntries + off))->unkD4 * inv;
                float f1 = (float)((Struct_ParabolicLight_loopEntries*)((char*)loopEntries + off))->unkDC * inv;
                float f2 = (float)((Struct_ParabolicLight_loopEntries*)((char*)loopEntries + off))->unkD8 * inv;
                __m128 s1 = _mm_shuffle_ps(v36, v36, 0xE1);
                s1 = _mm_move_ss(s1, _mm_set_ss(f0));
                __m128 s2 = _mm_shuffle_ps(s1, s1, 0x87);
                s2 = _mm_move_ss(s2, _mm_set_ss(f1));
                __m128 s3 = _mm_shuffle_ps(s2, s2, 0x27);
                s3 = _mm_move_ss(s3, _mm_set_ss(f2));
                v36 = _mm_shuffle_ps(s3, s3, 0xC9);
                _mm_storeu_ps((float*)&((Struct_ParabolicLight_x40*)(((Struct_ParabolicLight_loopEntries_b*)((char*)loopEntries + off))->unk40))->unk174[0], v36);
                ((Struct_ParabolicLight_x48*)(((Struct_ParabolicLight_data*)((char*)self->shadowMapDataList.data + off))->unk48))->unk12C = 0;
                ((Struct_ParabolicLight_x48*)(((Struct_ParabolicLight_data*)((char*)self->shadowMapDataList.data + off))->unk48))->unk12D = 1;
                ++idx;
            } while (idx < self->shadowMapCount);
        }

        // default frustum for the shadow-map camera
        Frustum fr;  // src: GUESS (medium)
        NiFrustum_ctor_f89d0((char*)&fr, nullptr);
        fr.b = 1;
        fr.f[0] = 0xBF800000;
        fr.f[1] = 0x3F800000;
        fr.f[3] = 0xBF800000;
        fr.f[2] = 0x3F800000;
        fr.f[4] = 0;
        fr.f[5] = 0x3F800000;
        NiCamera_SetViewFrustum(((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk40, &fr);

        void* accumulator = new Obj140();  // src: GUESS (low)
        void* shadowMapObj = new Obj30230();  // src: GUESS (low)

        *(void**)&((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkE0 = shadowMapObj;
        ((Struct_ParabolicLight_unkE0*)(((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkE0))->unk11E = 1;
        ((Struct_ParabolicLight_unkE0*)(((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkE0))->unk18 = ((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unk40;
        ((Struct_ParabolicLight_unkE0*)(((Struct_141587f90_ParabolicLight_shadowMapDataList_data*)self->shadowMapDataList.data)->unkE0))->unk30190 = accumulator;

        Struct_141587f90_ParabolicLight_entriesAfter* entriesAfter = (Struct_141587f90_ParabolicLight_entriesAfter*)self->shadowMapDataList.data;  // src: GUESS (medium)
        *(void**)&self->cullingProcess = entriesAfter->cullingProcess;
        if (extraMaps) {
            NiCamera_SetViewFrustum(entriesAfter->unk130, &fr);
            Struct_141587f90_ParabolicLight_entriesB* entriesB = (Struct_141587f90_ParabolicLight_entriesB*)self->shadowMapDataList.data;  // src: GUESS (medium)
            entriesB->unk1D0 = entriesB->unkE0;
        }

        *tlsTagSlot = oldTag;  // restore the caller's TLS tag
    }
};

}
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void* BSMultiBoundShape_ctor(char* self);  // 140fe4fb0
extern "C" long long* NiCullingProcess_ctor_04740(long long* s, long long owner);  // 140f04740
extern "C" void NiCullingProcess_SetFrustum(char* self, void* src);  // 140f04850
extern "C" char BSMultiBoundSphere_WithinFrustum(float* self, char* aPlanes);  // 140fe5770
extern "C" void NiCullingProcess_dtor_04720(void** a);  // 140f04720
extern "C" void* vtbl_1418003e0[];
extern "C" void* vtbl_1417fffb8[];
extern "C" void* DAT_1420d68b0[];
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_1434869ac;
namespace {
struct Block16 {
    float f[4];
};
}
extern "C" void EmptyFunction_20980(void*);  // 141520980
extern "C" void BSCullingProcess_CullingContext_ctor(void*);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void*, int, void*);  // 14152b740
extern "C" void BSParabolicCullingProcess_SetBackHemisphereAccumulator(void*, void*);  // 141586d80
namespace {

struct RefObj_1415888d0 {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj_1415888d0* p;

    __forceinline SmartPtr() noexcept {}

    __forceinline SmartPtr(RefObj_1415888d0* ptr) noexcept : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    __forceinline SmartPtr(RefObj_1415888d0* ptr, int) noexcept : p(ptr) {}

    __forceinline ~SmartPtr() {
        RefObj_1415888d0* old = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }

    __forceinline SmartPtr& operator=(RefObj_1415888d0* rhs) {
        RefObj_1415888d0* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
        return *this;
    }

    __forceinline void setNonNull(RefObj_1415888d0* rhs) {
        RefObj_1415888d0* old = p;
        if (old != rhs) {
            _InterlockedIncrement(&rhs->refCount);
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }

    __forceinline SmartPtr& operator=(const SmartPtr& rhs) {
        return *this = rhs.p;
    }
};

struct Ctx {
    SmartPtr p00;
    SmartPtr p08;
    SmartPtr p10;
    uint64_t pad18[2];
    uint64_t f28;
    uint64_t pad30[2];
    SmartPtr p40;
    void* f48;
    int f50;
    float f54;
    int f58;
    char f5C;
    char pad5D;
    char f5E;
    char pad5F;
    char f60;

    __forceinline Ctx() {
        BSCullingProcess_CullingContext_ctor(this);
    }

    __forceinline ~Ctx() {}
};

}
extern "C" float DAT_1420d965c;
extern "C" float DAT_1420d9658;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" char DAT_141b4f0f0[];
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

// sub_141587f90  name: BSShadowParabolicLight::BSShadowParabolicLight  // src: LE_MAP (??0BSShadowParabolicLight@@QAE@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141587f90: BSShadowParabolicLight constructor
void* BSShadowParabolicLight::Construct(unsigned char extraMaps /* src: GUESS (medium) */) {
    SKD_FN(141587f90);
    __assume(this != nullptr);
    return new ((void*)this) ParabolicLight(extraMaps);
}

// sub_141588590  name: BSShadowParabolicLight::UpdateCamerasI  // src: LE_MAP (?UpdateCamerasI@BSShadowParabolicLight@@UAE_NPBVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSShadowParabolicLight::UpdateCamera)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141588590: per-light visibility update. Latches the light's world transform into its
// shadow-camera nodes (+0x148 -> +0x40, and for the 2-face case +0x130 with the mirrored basis),
// publishes the render-target slot, then culls the light's bounding sphere against the camera
// frustum with a stack NiCullingProcess; stores the result at +0x5c (0xff = culled), fades +0x14
// and returns whether the light is visible.
unsigned int BSShadowParabolicLight::UpdateCamerasI(NiCamera* viewCamera) {
    SKD_FN(141588590);
    this->frustrumCull = 0xFF;
    NiLight* light = this->light;
    int cullState = 0xFF;  // src: GUESS (medium)
    if ((*(char*)&light->flags & 1) == 0) {
        if (*(char*)&this->dynamic) {
            NiAVObject* shadowCam0 = (NiAVObject*)((Struct_141588590_data*)this->shadowMapDataList.data)->shadowCamera;  // src: GUESS (medium)
            shadowCam0->local.translate.x = light->world.translate.x;
            shadowCam0->local.translate.y = light->world.translate.y;
            shadowCam0->local.translate.z = light->world.translate.z;
            NiLight* srcLight = this->light;  // src: GUESS (low)
            *(Block16*)&shadowCam0->local.rotate.entry[0] = *(Block16*)&srcLight->world.rotate.entry[0][0];
            *(Block16*)&shadowCam0->local.rotate.entry[1][1] = *(Block16*)&srcLight->world.rotate.entry[1][1];
            shadowCam0->local.rotate.entry[2][2] = srcLight->world.rotate.entry[2][2];
            s64 ownerNull = 0;  // src: GUESS (low)
            NiAVObject_Update((void**)shadowCam0, &ownerNull);
            if ((int)this->shadowMapCount == 2) {
                Struct_141588590_shadowCam1* shadowCam1 = ((Struct_141588590_data*)this->shadowMapDataList.data)->mirrorCamera;  // src: GUESS (medium)
                NiLight* srcLight2 = this->light;  // src: GUESS (low)
                shadowCam1->posX = *(int*)&srcLight2->world.translate.x;
                shadowCam1->posY = *(int*)&srcLight2->world.translate.y;
                shadowCam1->posZ = *(int*)&srcLight2->world.translate.z;
                NiLight* srcLight3 = this->light;  // src: GUESS (low)
                Block16 rotRowA = (*(Block16*)&srcLight3->world.rotate.entry[0][0]);
                Block16 rotRowB = (*(Block16*)&srcLight3->world.rotate.entry[1][1]);
                int unk68 = *(int*)&srcLight3->world.rotate.entry[2][2];  // src: GUESS (low)
                Block16 mirrorRowA, o1;
                mirrorRowA.f[0] = rotRowA.f[0];
                mirrorRowA.f[1] = -rotRowA.f[1];
                mirrorRowA.f[2] = rotRowA.f[2];
                mirrorRowA.f[3] = rotRowA.f[3];
                (*(Block16*)&shadowCam1->local) = mirrorRowA;
                o1.f[0] = -rotRowB.f[0];
                o1.f[1] = rotRowB.f[1];
                o1.f[2] = rotRowB.f[2];
                o1.f[3] = -rotRowB.f[3];
                (*(Block16*)&shadowCam1->rotationMiddle) = o1;
                shadowCam1->rotationLast = unk68;
                s64 ownerNull2 = 0;  // src: GUESS (low)
                NiAVObject_Update((void**)shadowCam1, &ownerNull2);
            }
        }
        ((Struct_141588590_unk48*)(((Struct_141588590_data*)this->shadowMapDataList.data)->accumulator))->activeShadowSceneNode = g_pMainShadowSceneNode[*(int*)&this->sceneGraphIndex];
        if ((int)this->shadowMapCount == 2)
            *(void**)(((Struct_141588590_data*)this->shadowMapDataList.data)->mirrorAccumulator + 0x148) = g_pMainShadowSceneNode[*(int*)&this->sceneGraphIndex];

        NiLight* lightCull = this->light;  // src: GUESS (low)
        int portalIndex = (*(int*)&lightCull->radius.x);  // src: GUESS (low)
        char frustumTest[0x38];  // src: GUESS (low)
        BSMultiBoundShape_ctor(frustumTest);
        *(void***)frustumTest = vtbl_1418003e0;
        *(int*)&((BSMultiBoundSphere*)frustumTest)->center.x = (*(int*)&lightCull->world.translate.x);  // src: GUESS (confidence: medium) (read off the code: member BSMultiBoundSphere)
        *(int*)&((BSMultiBoundSphere*)frustumTest)->center.y = (*(int*)&lightCull->world.translate.y);
        *(int*)&((BSMultiBoundSphere*)frustumTest)->center.z = (*(int*)&lightCull->world.translate.z);
        *(int*)&((BSMultiBoundSphere*)frustumTest)->radius = portalIndex;

        // NiCullingProcess object (its first plane array lives at +0x3c)
        char cull[0x130];
        NiCullingProcess_ctor_04740((long long*)cull, 0);
        ((Struct_141588590_cull*)cull)->camera = (char*)viewCamera;
        NiCullingProcess_SetFrustum(cull, &viewCamera->viewFrustum);
        char visible = BSMultiBoundSphere_WithinFrustum((float*)frustumTest, (char*)&((Struct_141588590_cull*)cull)->planes[0]);  // src: GUESS (medium)
        this->frustrumCull = visible ? 0 : 0xFF;
        float lodValue = this->lodDimmer;  // src: GUESS (medium)
        if (visible) {
            NiLight* lightPos = this->light;  // src: GUESS (medium)
            NiCamera* camPos = viewCamera;  // src: GUESS (medium)
            float dz = lightPos->world.translate.z - camPos->world.translate.z;
            float dy = lightPos->world.translate.y - camPos->world.translate.y;
            float dx = lightPos->world.translate.x - camPos->world.translate.x;
            float r = lightPos->radius.x;
            float distSquared = ((dx * dx) + (dy * dy)) + (dz * dz);
            float val = (distSquared - (r * r)) * camPos->lodAdjust;
            if (*(char*)&this->lodFade && val >= BSShadowLight_fFadeDistanceSquared) {
                lodValue = 0.0f;
                this->frustrumCull = 0xFF;
            } else {
                lodValue = 1.0f;
            }
        }
        this->lodDimmer = lodValue;
        NiCullingProcess_dtor_04720((void**)cull);
        *(void***)frustumTest = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        cullState = this->frustrumCull;
    }
    return (unsigned int)(bool)(cullState != 0xFF);
}

// sub_1415888d0  name: BSShadowParabolicLight::Accumulate  // src: COMMONLIB (vtable slot 0x9: void Accumulate(std::uint32_t& a_globalShadowLightCount, std::uint32_t& a_shadowMaskChannel, NiAVObject* a_cullingScene) override)
// sub_1415888d0: configures and submits a render pass context, advancing the pass index
void BSShadowParabolicLight::Accumulate(unsigned int* globalShadowLightCount /* src: GUESS (high) */, int shadowMaskChannel /* src: GUESS (medium) */, NiAVObject* cullingScene) {
    SKD_FN(1415888d0);
    EmptyFunction_20980(((Struct_1415888d0_data*)this->shadowMapDataList.data)->accumulator);
    if (this->shadowMapCount > 1u) {
        EmptyFunction_20980(((Struct_1415888d0_data*)this->shadowMapDataList.data)->mirrorAccumulator);
    }

    Struct_1415888d0_shadowMapEntry* shadowMapEntry = (Struct_1415888d0_shadowMapEntry*)*(char**)&((Struct_1415888d0_data*)this->shadowMapDataList.data)->accumulator;  // src: GUESS (low)
    unsigned int passIndex = *globalShadowLightCount;  // src: GUESS (medium)
    shadowMapEntry->shadowLightNumber = passIndex + 1;
    if (passIndex > 0x1Eu) {
        shadowMapEntry->shadowLightMaskBit = 0;
    } else {
        shadowMapEntry->shadowLightMaskBit = 1u << passIndex;
    }

    RefObj_1415888d0* passRoot = *(RefObj_1415888d0**)&((Struct_1415888d0_x118*)(((Struct_1415888d0_sceneGraphIndex*)(((char**)g_pMainShadowSceneNode)[*(int*)&this->sceneGraphIndex]))->children))->rootNode;  // src: GUESS (low)
    int sceneAccumCount = this->sceneAccumArray.size;  // src: GUESS (high)

    if (this->shadowMapCount == 2u) {
        BSParabolicCullingProcess_SetBackHemisphereAccumulator(this->cullingProcess, ((Struct_1415888d0_data*)this->shadowMapDataList.data)->mirrorAccumulator);
    }

    {
        Ctx ctx;
        ctx.p10 = (RefObj_1415888d0*)((Struct_1415888d0_data*)this->shadowMapDataList.data)->shadowCamera;

        int hasAccumScene;  // src: GUESS (medium)
        if (!cullingScene) {
            if (sceneAccumCount) {
                passRoot = nullptr;
            }
            ctx.p40 = passRoot;
            if (sceneAccumCount) {
                ctx.f48 = &this->sceneAccumArray;
                hasAccumScene = (sceneAccumCount != 0);
            } else {
                ctx.f48 = nullptr;
                hasAccumScene = (sceneAccumCount != 0);
            }
        } else {
            ctx.p40.setNonNull((RefObj_1415888d0*)cullingScene);
            ctx.f48 = nullptr;
            hasAccumScene = 0;
        }

        ctx.p00 = (RefObj_1415888d0*)((Struct_1415888d0_data*)this->shadowMapDataList.data)->accumulator;
        ctx.p08 = (this->shadowMapCount == 2u)
                      ? SmartPtr((RefObj_1415888d0*)((Struct_1415888d0_data*)this->shadowMapDataList.data)->mirrorAccumulator)
                      : SmartPtr(nullptr, 0);

        ctx.f5C = 1;
        ctx.f54 = this->light->radius.x;
        ctx.f50 = (*(char*)&this->portalStrict != 0) + 3;
        ctx.f60 = 0;

        uint64_t portalBits = 0;  // src: GUESS (low)
        BSCullingProcess* cullProc = this->cullingProcess;  // src: GUESS (medium)
        if (cullProc) {
            portalBits = (uint64_t)cullProc->portalGraphEntry;
        }
        ctx.f28 = portalBits;
        ctx.f5E = 1;
        ctx.f58 = shadowMaskChannel + 0xD;

        BSCullingProcess_Process_2b740(&ctx, hasAccumScene, nullptr);
    }

    unsigned int nextPassIndex = *globalShadowLightCount + 1;  // src: GUESS (medium)
    *globalShadowLightCount = nextPassIndex;
    if (this->shadowMapCount == 2u) {
        *globalShadowLightCount = nextPassIndex + 1;
    }
}

// sub_141588c80  name: BSShadowParabolicLight::Render  // src: COMMONLIB (vtable slot 0xa: void Render(std::uint32_t& a_index) override)
// sub_141588c80: per-entry loop over a1[0x148] (stride 0xF0, count a1[0x140]) with float flag globals around sub_14155d270 calls.
void BSShadowParabolicLight::Render(void* index /* src: GUESS (medium) */) {
    SKD_FN(141588c80);
    for (unsigned i = 0; i < this->shadowMapCount;) {  // src: GUESS (medium) (loop over shadow map entries)
        if (i == 1) {
            ((Struct_141588c80_data*)this->shadowMapDataList.data)->backShadowmapIndex = ((Struct_141588c80_data*)this->shadowMapDataList.data)->shadowmapIndex;
            BSShadowParabolicLight_fCurrentDir = kFloat_Neg1;
        } else {
            BSShadowParabolicLight_fCurrentDir = kFloat_1_copy10;
        }
        BSShadowParabolicLight_fCurrentRenderRadius = this->light->radius.x;
        this->RenderShadowMap(((Struct_141588c80_data_el*)this->shadowMapDataList.data)[(unsigned long long)i].unk00, (unsigned*)index, 0);
        i++;
        *(unsigned*)&BSShadowParabolicLight_fCurrentRenderRadius = 0xBF800000u;
    }
}

// sub_141588dc0  name: BSShadowParabolicLight::~BSShadowParabolicLight  // src: COMMONLIB (vtable slot 0x0: ~BSShadowParabolicLight() override)
// BSShadowParabolicLight deleting-dtor body: set vtable, optional sub-object fixup, base dtor, conditional free.
BSShadowParabolicLight* BSShadowParabolicLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141588dc0);
    bool needsFixup = (int)this->shadowMapCount == 2;  // src: GUESS (low)
    (*(void**)this) = BSShadowParabolicLight_vftable;
    if (needsFixup)
        ((Struct_141588dc0_data*)this->shadowMapDataList.data)->shadowMapIndex = -1;  // reset sub-object field before base dtor
    this->Destruct_14155c590();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized((char*)this, 0x560);  // bit 0: free the object (deleting dtor) (src: GUESS (low))
    return this;  // src: GUESS (low)
}
