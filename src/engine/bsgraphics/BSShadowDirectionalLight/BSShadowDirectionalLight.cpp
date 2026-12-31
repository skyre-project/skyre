// BSShadowDirectionalLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowDirectionalLight.h
#include "types/BSGeometryListCullingProcess.h"
#include "types/_nested.h"
#include "types/BSShadowDirectionalLight.h"
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include <intrin.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "types/BSShadowLight.h"
#include <windows.h>
#include "types/Struct_140ebb1b0.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSShadowDirectionalLight_fullFrustumCullingProcessArray_items.h"

namespace {
// Struct_Light_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Light_data_b {
    unsigned char _pad_0[0xE0];
    char* unkE0;  // E0
};
}

namespace {
// Struct_14157ead0_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157ead0_data_b {
    unsigned char _pad_0[0x48];
    char* shadowAccumulator;  // 48  src: GUESS (low)
};
}

namespace {
// Struct_Light_data: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_Light_data {
    unsigned char _pad_0[0x54];
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x84];
    char* unkE0;                        // E0
    signed char unkE8;                  // E8
};
}

namespace {
// Struct_Light_xE0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Light_xE0 {
    unsigned char _pad_0[0x11E];
    signed char unk11E;  // 11E
    unsigned char _pad_11F[0x30071];
    void* unk30190;  // 30190
};
}

namespace {
// Struct_Light_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Light_arr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_14157ead0_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14157ead0_data {
    unsigned char _pad_0[0x48];
    char* shadowAccumulator;  // 48  src: GUESS (low)
};
}

namespace {
// Struct_14157ead0_x48: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157ead0_x48 {
    unsigned char _pad_0[0x12E];
    unsigned char isEnabled;  // 12E  src: GUESS (low)
    unsigned char _pad_12F[0x39];
    unsigned int shadowMapIndex;  // 168  src: GUESS (medium)
};
}

namespace {
// Struct_14157ebb0_data: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14157ebb0_data {
    unsigned char _pad_0[0x54];
    int renderTarget;                          // 54  src: GUESS (medium)
    unsigned int shadowMapSlot;                 // 58  src: GUESS (medium)
};
}

namespace {
// Struct_14157ebb0_unk160_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157ebb0_unk160_el {
    unsigned char shadowMapData[0xF0];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14157ed20_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157ed20_data {
    unsigned char _pad_0[0x54];
    unsigned int shadowMapIndex;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x74];
    unsigned int unkCC;  // CC
};
}

namespace {
// Struct_14157ed80_ctxIndex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157ed80_ctxIndex {
    unsigned char _pad_0[0x30198];
    unsigned int cullMode;  // 30198  src: GUESS (medium)
};
}

namespace {
// Struct_14157ed80_unkE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157ed80_unkE0 {
    unsigned char _pad_0[0x30190];
    char* portalData;  // 30190  src: GUESS (low)
};
}

namespace {
// Struct_14157ed80_data_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14157ed80_data_b {
    unsigned char _pad_0[0x30];
    char* cullingProcess;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    char* contextEntry;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned int slotIndex;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_14157ed80_records: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14157ed80_records {
    unsigned char _pad_0[0x10];
    int* camera;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14157ed80_contextTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157ed80_contextTable_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14157ed80_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157ed80_data_el {
    unsigned char unk00[0x68];  // 00
};
}

namespace {
// Struct_141581e90_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141581e90_j {
    unsigned char _pad_0[0x30190];
    void* unk30190;  // 30190
};
}

namespace {
// Struct_14157e8f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157e8f0_data {
    unsigned char _pad_0[0x54];
    unsigned char shadowMapIndex[0x78];          // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCC[0x4];           // CC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14157e8f0_data) == 0xD0, "Struct_14157e8f0_data layout");
}

namespace {
// Struct_14157ea50_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ea50_data {
    unsigned char _pad_0[0x5C];
    unsigned char cullingPlanes[0x4];  // 5C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14157ea50_data) == 0x60, "Struct_14157ea50_data layout");
}

namespace {
// Struct_14157ebb0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ebb0_record {
    unsigned char _pad_0[0x54];
    int renderTarget;                          // 54  src: GUESS (medium)
    unsigned int shadowMapSlot;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x8C];
    char isEnabled;  // E8  src: GUESS (low)
    unsigned char _pad_E9[0x3];
};
static_assert(sizeof(Struct_14157ebb0_record) == 0xEC, "Struct_14157ebb0_record layout");
}

namespace {
// Struct_14157ed80_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ed80_data {
    unsigned char _pad_0[0xE0];
    char* sourceProcess;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_14157ed80_data) == 0xE8, "Struct_14157ed80_data layout");
}

namespace {
// Struct_14157ed80_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ed80_data_2 {
    unsigned char _pad_0[0x48];
    void* contextEntry;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned int slotIndex;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x5];
    unsigned char isFinalPass;  // 61  src: GUESS (low)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_14157ed80_data_2) == 0x68, "Struct_14157ed80_data_2 layout");
}
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;

namespace {
// Struct_14157ead0_shadowMapEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157ead0_shadowMapEntry {
    unsigned char _pad_0[0x160];
    unsigned int shadowLightIndex;                // 160  src: GUESS (medium)
    unsigned int maskBit;                // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_14157ead0_shadowMapEntry) == 0x168, "Struct_14157ead0_shadowMapEntry layout");
}
extern "C" void* BSShadowLight_ctor(void* self);  // 14155c4b0
extern "C" void* BSShadowLight_dtor_5c590(BSShadowLight* self);  // 14155c590
extern "C" void BSShadowLight_SetShadowMapCount(void* self, unsigned count);  // 14155c850
extern "C" BSCullingProcess* BSCullingProcess_ctor(void* self, int a);  // 140fed6e0
extern "C" void BSCullingProcess_dtor_ed8e0(void* self);  // 140fed8e0
extern "C" void* BSPortalGraphEntry_ctor(void* self);  // 140fd92c0
extern "C" void BSCullingProcess_Reset(BSCullingProcess* self);  // 140fee050
extern "C" void BSCullingProcess_ReserveObjectArray(void* self);  // 140ff5cc0
extern "C" NiCamera* NiCamera_ctor(void* self);  // 140eef9a0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void ReleaseSmartPtr(void* a);  // 140202410
extern "C" void BSTArray_dtor_81e30(void* a);  // 141581e30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141b4e5f8[];
extern "C" char vtbl_141868af8[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" float DAT_1420d9528;
extern "C" float DAT_1420d9488;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" unsigned DAT_143436268;
namespace {
struct Heap {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void* operator new(size_t, void* p) { return p; }
};
struct RenderData : Heap {
    char d[0x301f8];
    static void operator delete(void* p) { operator_delete_sized(p, 0x301f8); }
    RenderData() { BSCullingProcess_ctor(this, 0); }
};
struct ShadowMap : Heap {
    char d[0x140];
    static void operator delete(void* p) { operator_delete_sized(p, 0x140); }
    ShadowMap() { BSPortalGraphEntry_ctor(this); }
};
struct CullBase : Heap {
    char d[0x30200];
    __forceinline CullBase() { BSCullingProcess_ctor(this, 0); }
    __forceinline ~CullBase() { BSCullingProcess_dtor_ed8e0(this); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x30200); }
};
struct Cull : CullBase {
    __forceinline Cull() {
        *(void**)this = vtbl_141868af8;  // BSGeometryListCullingProcess
        ((BSGeometryListCullingProcess*)this)->appendLightState = 0;
        BSCullingProcess_Reset((BSCullingProcess*)this);
        BSCullingProcess_ReserveObjectArray(this);
    }
};
struct Shared : Heap {
    char d[0x188];
    static void operator delete(void* p) { operator_delete_sized(p, 0x188); }
    Shared() { NiCamera_ctor(this); }
};
struct Functor {
    void* vt;
    void* arr;
    // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> (0x1417e16e8) while it is used; the destructor resets it to the
    // BSTArrayBase::IAllocatorFunctor base vtable (0x1417e1408, _purecall slots)
    Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};

struct LightBase {
    char d[0x560];
    __forceinline LightBase() { BSShadowLight_ctor(this); }
    __forceinline ~LightBase() { BSShadowLight_dtor_5c590((BSShadowLight*)this); }
};
struct LightVt : LightBase {
    __forceinline LightVt() { *(void**)this = vtbl_141b4e5f8; }
};
struct SPtr {
    void* p;
    __forceinline SPtr() : p(0) {}
    __forceinline ~SPtr() { ReleaseSmartPtr(this); }
};
struct Dir {
    long long a, b, c;
    SPtr sp;
    __forceinline Dir() : a(0), b(0), c(0) {}
};
struct ArrData {
    void* p;
    int c;
    __forceinline ArrData() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    unsigned v;
    __forceinline ArrSize() { BSTArrayBase_ctor((char*)&v); }
};
struct CullArr {
    ArrData d;
    ArrSize n;
    __forceinline CullArr() {}
    __forceinline ~CullArr() { BSTArray_dtor_81e30(this); }
};
struct Light : LightVt {
    Dir dir;
    CullArr arr;
    long long g598, g5a0, g5a8;
    int g5b0;
    int g5b4;
    __forceinline Light(unsigned count) {
        g5b4 = 1;
        AutoMemContext tag(MC_RENDER_SHADOWS);
        if (g_BSShadowDirectionalLight_ctor_float < 0.0f) {
            float t = fSunUpdateThreshold_Display;
            t = t > 0.0f ? t : 0.0f;
            t = t < 90.0f ? t : 90.0f;
            g_BSShadowDirectionalLight_ctor_float = cosf(t * 0.017453292f);
        }
        BSShadowLight_SetShadowMapCount(this, count);
        for (unsigned i = 0; i < ((BSShadowDirectionalLight*)this)->shadowMapCount; ++i) {
            void* rd = new RenderData;
            long long off = 0xF0LL * i;
            *(void**)&((Struct_Light_data*)((char*)(((BSShadowDirectionalLight*)this)->shadowMapDataList.data) + off))->unkE0 = rd;
            _ReadWriteBarrier();
            ((Struct_Light_xE0*)(((Struct_Light_data_b*)((char*)(((BSShadowDirectionalLight*)this)->shadowMapDataList.data) + off))->unkE0))->unk11E = 1;
            void* sm = new ShadowMap;
            _ReadWriteBarrier();
            ((Struct_Light_xE0*)(((Struct_Light_data_b*)((char*)(((BSShadowDirectionalLight*)this)->shadowMapDataList.data) + off))->unkE0))->unk30190 = sm;
            _ReadWriteBarrier();
            ((Struct_Light_data*)((char*)(((BSShadowDirectionalLight*)this)->shadowMapDataList.data) + off))->unkE8 = 1;
            _ReadWriteBarrier();
            ((Struct_Light_data*)((char*)(((BSShadowDirectionalLight*)this)->shadowMapDataList.data) + off))->unk54 = 0xFFFFFFFF;
            _ReadWriteBarrier();
            ((Struct_Light_data*)((char*)(((BSShadowDirectionalLight*)this)->shadowMapDataList.data) + off))->unk58 = i;
        }
        float x = g_BSCubeMapCamera_SetFace_float_6, y = g_BSCubeMapCamera_SetFace_float_7, z = g_BSCubeMapCamera_SetFace_float_8;
        ((BSShadowDirectionalLight*)this)->sunVector.x = -x;
        ((BSShadowDirectionalLight*)this)->sunVector.y = -y;
        ((BSShadowDirectionalLight*)this)->sunVector.z = -z;
        ((BSShadowDirectionalLight*)this)->lastSunVector.x = -g_BSCubeMapCamera_SetFace_float_6;
        ((BSShadowDirectionalLight*)this)->lastSunVector.y = -g_BSCubeMapCamera_SetFace_float_7;
        ((BSShadowDirectionalLight*)this)->lastSunVector.z = -g_BSCubeMapCamera_SetFace_float_8;
        for (unsigned k = 0; g_BSCullingProcess_GatherRenderableRoots_index && k < g_BSCullingProcess_GatherRenderableRoots_index; ++k) {
            Cull* q = new Cull;
            ((BSGeometryListCullingProcess*)q)->recurseToGeometry = false;
            Functor f(&arr);
            unsigned idx = BSTArrayBase_AddUninitialized(&arr.n.v, &f, ((Struct_Light_arr*)(&arr))->unk08, 8);
            if (idx != 0xFFFFFFFF)
                (*(void***)&arr)[idx] = q;
        }
        Shared* sh = new Shared;
        NiRefObject* nv = (NiRefObject*)sh;
        void* old = dir.sp.p;
        if (old != nv) {
            if (nv) _InterlockedIncrement((volatile long*)&nv->_refCount);
            dir.sp.p = nv;
            if (old && _InterlockedExchangeAdd((volatile long*)&((clib::BSTArray<void*>*)old)->capacity, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
        ((BSShadowDirectionalLight*)this)->shadowBiasScale = 6e+01f;
        g598 = 0;
        g5a0 = 0;
        g5a8 = 0;
    }
};
}
extern "C" char DAT_141b4e5f8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" long long TransformCullingPlanes(void* a, void* b, void* c);  // 141516c40
extern "C" int DAT_1420d6d00;
extern "C" int DAT_1433d3e90;
extern "C" unsigned int DAT_141b49710;
extern "C" void BSShadowLight_ReturnShadowmaps(BSShadowLight* self);  // 14155c990
extern "C" char BSTArrayBase_InitialReserve(void* sizeBlock, void*** functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" char* sub_140ebb430(char* a, void* b);
extern "C" void sub_140ebb440(char* a);
extern "C" void BSJobs_JobList_AddJob(void* self, void* a, void* b, void* c);  // 140ebb070
extern "C" void BSJobs_JobList_Submit(void* a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c);
extern "C" void TaskGroupHandle_Wait(void* a);  // 140ebb1d0
extern "C" void* sub_14152bb50(char* self);
extern "C" void FlushAlphaGroupQueueJob(char* a);  // 14152bb40
extern "C" void BSCullingProcess_Process_2b740(char* self, int mode, unsigned int a3);  // 14152b740
extern "C" void sub_14153af90(char* self);
extern "C" void* vtbl_1417efb40[];
extern "C" char* DAT_143436030;
namespace {

struct FunctorTemp {
    void** vptr;
    void* alloc;
    __forceinline FunctorTemp(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~FunctorTemp() { vptr = ((void**)vtbl_1417e1408); }
};

// BSScrapArray {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArray {
    void* allocator;
    char* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
    __forceinline ~ScrapArray() { sub_14153af90((char*)this); }
};

struct TaskGuard {
    char dummy;
    __forceinline TaskGuard(void* p) { sub_140ebb430(&dummy, p); }
    __forceinline ~TaskGuard() { sub_140ebb440(&dummy); }
};

}
namespace {
struct Sentinel {
    char* p;
    ~Sentinel() {}
};
}

// sub_14157e490  name: BSShadowDirectionalLight::BSShadowDirectionalLight  // src: LE_MAP (??0BSShadowDirectionalLight@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14157e490: BSShadowDirectionalLight ctor (this, shadow-map count). Builds the per-cascade render data and
// culling processes, the light direction vectors and the shared shadow-map pointer.
BSShadowDirectionalLight* BSShadowDirectionalLight::Construct(unsigned count /* src: GUESS (high) */) {
    SKD_FN(14157e490);
    new ((char*)this) Light(count);
    return this;
}

// sub_14157e8f0  name: BSShadowDirectionalLight::~BSShadowDirectionalLight  // src: GUESS (confidence: high) (resets vtable, clears arrays and refcounts, then tail-calls BSShadowLight::~BSShadowLight)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 BSShadowDirectionalLight::Destruct() {
    SKD_FN(14157e8f0);
    BSShadowDirectionalLight* a = this;
    *(char**)a = BSShadowDirectionalLight_vftable;
    unsigned i = 1;
    for (; i < a->shadowMapCount; ++i) {
        long long off = 0xF0LL * i;
        *(int*)(off + (char*)((Struct_14157e8f0_data*)a->shadowMapDataList.data)->shadowMapIndex) = -1;
        *(unsigned*)(off + (char*)((Struct_14157e8f0_data*)a->shadowMapDataList.data)->unkCC) = 0x3F800000u;
    }
    unsigned j = 0;
    for (; j < a->fullFrustumCullingProcessArray.size; ++j) {
        *(void**)(*(char**)((char*)a->fullFrustumCullingProcessArray.data + 8 * j) + 0x30190) = 0;
        char* p = *(char**)((char*)a->fullFrustumCullingProcessArray.data + 8 * j);
        if (p)
            ((void (*)(void*, unsigned))(*(const BSCullingProcess_vtbl**)p)->__vecDelDtor)(p, 1u);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    NiCamera* rc = a->fullFrustumCamera;
    if (rc) {
        a->fullFrustumCamera = 0;
        if (_InterlockedExchangeAdd((volatile long*)rc + 2, -1) == 1)
            rc->DeleteThis();
    }
    if (a->fullFrustumCullingProcessArray.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&a->fullFrustumCullingProcessArray);
        a->fullFrustumCullingProcessArray.size = 0;
    }
    ((void (*)())BSTArrayHeapAllocator_dtor)();
    NiCamera* cameraRef = a->fullFrustumCamera;
    if (cameraRef && _InterlockedExchangeAdd((volatile long*)cameraRef + 2, -1) == 1)
        cameraRef->DeleteThis();
    return (__int64)((BSShadowLight*)this)->Destruct_14155c590();
}

// sub_14157ea50  name: BSShadowDirectionalLight::TransformClipSpacePlanes  // src: COMMONLIB (vtable slot 0xf: void TransformClipSpacePlanes(REX::W32::D3DMATRIX* a_matrix1, REX::W32::D3DMATRIX* a_matrix2) override)
long long BSShadowDirectionalLight::TransformClipSpacePlanes(void* matrix1 /* src: GUESS (low) */, void* matrix2 /* src: GUESS (low) */) {
    SKD_FN(14157ea50);
    long long lastResult;  // src: GUESS (medium)
    // clipSpacePlanesReady is a one-shot flag: planes are transformed once per light
    if (!this->clipSpacePlanesReady) {
        for (uint32_t shadowMapIndex = 0; shadowMapIndex < this->shadowMapCount; ++shadowMapIndex)  // src: GUESS (high)
            lastResult = TransformCullingPlanes(matrix1, matrix2, (char*)((Struct_14157ea50_data*)this->shadowMapDataList.data)->cullingPlanes + 0xF0ULL * shadowMapIndex);  // src: GUESS (low)
        this->clipSpacePlanesReady = 1;
    }
    return lastResult;  // src: GUESS (low)
}

// sub_14157ead0  name: BSShadowDirectionalLight::Accumulate  // src: COMMONLIB (vtable slot 0x9: void Accumulate(std::uint32_t& a_globalShadowLightCount, std::uint32_t& a_shadowMaskChannel, NiAVObject* a_cullingScene) override)
// sub_14157ead0: per-entry init loop over a1->[0x140] entries (stride 0xF0), stamping fields and calling sub_14155cea0.
void BSShadowDirectionalLight::Accumulate(unsigned* globalShadowLightCount /* src: GUESS (medium) */) {
    SKD_FN(14157ead0);
    // Each shadow map entry is 0xF0 bytes; the entry pointer is stored at +0x48.
    for (unsigned entryIndex = 0; entryIndex < this->shadowMapCount; ++entryIndex) {  // src: GUESS (medium)
        unsigned count = *globalShadowLightCount;  // src: GUESS (low)
        u64 entryOffset = (unsigned long long)entryIndex * 0xF0ULL;  // src: GUESS (high) [retyped entryOffset -> u64: GUESS (confidence: low), read off the code]
        Struct_14157ead0_shadowMapEntry* shadowMapEntry = (Struct_14157ead0_shadowMapEntry*)((Struct_14157ead0_data*)((char*)this->shadowMapDataList.data + entryOffset))->shadowAccumulator;  // src: GUESS (medium)
        // Stamp the sequence number (0x160), mask bit (0x164), entry index (0x168) and enable flag (0x12E).
        shadowMapEntry->shadowLightIndex = *globalShadowLightCount + 1;
        unsigned maskBit;  // src: GUESS (medium)
        if (count > 0x1E)
            maskBit = 0;
        else
            maskBit = 1u << count;
        shadowMapEntry->maskBit = maskBit;
        ((Struct_14157ead0_x48*)(((Struct_14157ead0_data_b*)((char*)this->shadowMapDataList.data + entryOffset))->shadowAccumulator))->shadowMapIndex = entryIndex;
        ((Struct_14157ead0_x48*)(((Struct_14157ead0_data_b*)((char*)this->shadowMapDataList.data + entryOffset))->shadowAccumulator))->isEnabled = 1;
        ((BSShadowLight*)this)->ProcessCullingPasses((char*)this->shadowMapDataList.data + entryOffset, globalShadowLightCount, &this->fullFrustumCullingProcessArray, entryIndex + 0xB);
    }
}

// sub_14157ebb0  name: BSShadowDirectionalLight::Render  // src: COMMONLIB (vtable slot 0xa: void Render(std::uint32_t& a_index) override)
// Initialises three arrays of 0xF0-byte records via sub_14155d270 (conditional on DAT_1420d6d00 and a1+0x558).
void BSShadowDirectionalLight::Render(int* index /* src: GUESS (medium) */) {
    SKD_FN(14157ebb0);
    unsigned int shadowMapIndex;  // src: GUESS (medium)
    unsigned int secondIndex;  // src: GUESS (medium)
    unsigned int lightIndex;  // src: GUESS (medium)
    int zeroValue;  // src: GUESS (low)
    // Records are 0xF0 bytes; +0x54 holds a record type tag, +0x58 the slot index.
    if (iEnableShadowCastingFlag_Display == 2) {
        for (shadowMapIndex = 0; shadowMapIndex < this->shadowMapCount; ++shadowMapIndex) {
            unsigned long long recordOffset = 0xF0ULL * shadowMapIndex;  // src: GUESS (medium)
            ((Struct_14157ebb0_data*)((char*)this->shadowMapDataList.data + recordOffset))->renderTarget = 3;
            ((Struct_14157ebb0_data*)((char*)this->shadowMapDataList.data + recordOffset))->shadowMapSlot = shadowMapIndex;
            char* record = recordOffset + (char*)this->shadowMapDataList.data;  // src: GUESS (medium)
            zeroValue = 0;
            ((BSShadowLight*)this)->RenderShadowMap(record, (unsigned*)&zeroValue, 0x100);
        }
    }
    for (secondIndex = 0; secondIndex < this->shadowMapCount; ++secondIndex) {
        unsigned long long recordOffset = 0xF0ULL * secondIndex;  // src: GUESS (medium)
        ((Struct_14157ebb0_data*)((char*)this->shadowMapDataList.data + recordOffset))->renderTarget = 2;
        ((Struct_14157ebb0_data*)((char*)this->shadowMapDataList.data + recordOffset))->shadowMapSlot = secondIndex;
        ((BSShadowLight*)this)->RenderShadowMap(recordOffset + (char*)this->shadowMapDataList.data, (unsigned*)index, 0);
    }
    if (this->hasFocusShadows) {
        for (lightIndex = 0; lightIndex < (unsigned int)g_ProcessPendingHandleQueue_BSTArrayBase; ++lightIndex) {
            zeroValue = 0;
            Struct_14157ebb0_record* record = (Struct_14157ebb0_record*)&((Struct_14157ebb0_unk160_el*)(&this->focusShadowMapData[0]))[lightIndex];  // src: GUESS (medium)
            record->renderTarget = 4;
            record->isEnabled = 1;
            record->shadowMapSlot = kInt32_4 + lightIndex;
            ((BSShadowLight*)this)->RenderShadowMap(record, (unsigned*)&zeroValue, 0);
        }
    }
}

// sub_14157ed20  name: BSShadowDirectionalLight::ReturnShadowmaps  // src: COMMONLIB (vtable slot 0xc: void ReturnShadowmaps() override)
// sub_14157ed20: reset per-slot fields of the 0xf0-byte records at a1+0x148 (count a1+0x140) from index 1, then tail-call sub_14155c990.
void BSShadowDirectionalLight::ReturnShadowmaps() {
    SKD_FN(14157ed20);
    BSShadowLight* self /* src: GUESS (high) */ = (BSShadowLight*)this;
    for (unsigned i = 1; i < self->shadowMapCount; ++i) {
        u64 recordOff = (u64)i * 0xf0;  // src: GUESS (medium) (0xf0-byte record stride) [retyped recordOff -> u64: GUESS (confidence: low), read off the code]
        ((Struct_14157ed20_data*)((char*)self->shadowMapDataList.data + recordOff))->shadowMapIndex = 0xffffffffu;
        ((Struct_14157ed20_data*)((char*)self->shadowMapDataList.data + recordOff))->unkCC = 0x3f800000u;
    }
    BSShadowLight_ReturnShadowmaps(self);
}

// sub_14157ed80  name: BSShadowDirectionalLight::UpdateFullFrustumCulling  // src: GUESS (confidence: medium) (builds CullingContext job array from fullFrustumCullingProcessArray, then calls BSCullingProcess::Pr)
// sub_14157ed80: build a BSScrapArray of 0x68-byte per-context job records (count DAT_143436268), fill each from
// the a1+0x580 context table (smart-pointer assign of a1+0x578, task-queued init via sub_14152bb50), then run
// the second pass and the final dispatch with the caller-supplied a3.
void BSShadowDirectionalLight::UpdateFullFrustumCulling(char** contextTable /* src: GUESS (medium) */, void* dispatchArg /* src: GUESS (medium) */) {
    SKD_FN(14157ed80);
    BSShadowDirectionalLight* const self = this;  // src: GUESS (high)
    unsigned int jobCount = (g_BSCullingProcess_GatherRenderableRoots_index);  // src: GUESS (high) (loop bound read from global)
    ScrapArray arr;
    arr.allocator = 0;
    arr.data = 0;
    arr.capacity = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    arr.size = 0;
    char initOk;  // src: GUESS (medium)
    {
        FunctorTemp fn(&arr);
        initOk = BSTArrayBase_InitialReserve(&arr.size, (void***)&fn, jobCount, 0x68u);
    }
    if (initOk && jobCount) {
        char* recordPtr = arr.data;  // src: GUESS (medium)
        u64 remaining = jobCount;  // src: GUESS (medium)
        do {
            BSCullingProcess_CullingContext_ctor(recordPtr);  // CullingContext::CullingContext
            recordPtr += 0x68;
            --remaining;
        } while (remaining);
        arr.size = jobCount;
    }
    unsigned int ctxIndex = 0;  // src: GUESS (high)
    while (ctxIndex < (g_BSCullingProcess_GatherRenderableRoots_index)) {
        char** ctxSlots = (char**)self->fullFrustumCullingProcessArray.data;  // src: GUESS (medium)
        ((BSCullingProcess*)ctxSlots[ctxIndex])->Reset();
        ((Struct_14157ed80_ctxIndex*)ctxSlots[ctxIndex])->cullMode = (unsigned int)(this->portalStrict != 0) + 3;
        ((char*)self->fullFrustumCullingProcessArray.items[ctxIndex])[0x11c] = 0;
        char* sharedPtr = ((Struct_14157ed80_unkE0*)(((Struct_14157ed80_data*)self->shadowMapDataList.data)->sourceProcess))->portalData;  // src: GUESS (low)
        ((Struct_BSShadowDirectionalLight_fullFrustumCullingProcessArray_items*)self->fullFrustumCullingProcessArray.items[ctxIndex])->unk30190 = sharedPtr;
        ((Struct_BSShadowDirectionalLight_fullFrustumCullingProcessArray_items*)self->fullFrustumCullingProcessArray.items[ctxIndex])->unk18 = (char*)self->fullFrustumCamera;
        unsigned long long recordOff = (unsigned long long)ctxIndex * 0x68;  // src: GUESS (medium)
        ((Struct_14157ed80_data_b*)((char*)arr.data + recordOff))->cullingProcess = ((char*)self->fullFrustumCullingProcessArray.items[ctxIndex]);
        char* records = arr.data;  // src: GUESS (medium)
        NiRefObject* oldRef = (NiRefObject*)*(volatile int**)&((Struct_14157ed80_records*)((char*)records + recordOff))->camera;  // src: GUESS (medium)
        volatile NiCamera* newRef = self->fullFrustumCamera;  // src: GUESS (medium)
        if ((volatile int*)oldRef != (volatile int*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            *(volatile int**)&((Struct_14157ed80_records*)((char*)records + recordOff))->camera = (volatile int*)newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        ((Struct_14157ed80_data_b*)((char*)arr.data + recordOff))->contextEntry = (char*)&((Struct_14157ed80_contextTable_el*)(*contextTable))[(unsigned long long)ctxIndex];
        ((Struct_14157ed80_data_b*)((char*)arr.data + recordOff))->slotIndex = ctxIndex + 6;
        if (g_pHeapHolder) {
            TaskGuard taskGuard(g_pHeapHolder);  // src: GUESS (medium)
            BSJobs_JobList_AddJob(g_pHeapHolder, (void*)sub_14152bb50, arr.data + recordOff, 0);
        } else {
            sub_14152bb50(arr.data + recordOff);
        }
        ++ctxIndex;
    }
    if (g_pHeapHolder) {
        BSJobs_JobList_Submit(g_pHeapHolder, 0, 0);
        TaskGroupHandle_Wait(g_pHeapHolder);
    }
    if ((g_BSCullingProcess_GatherRenderableRoots_index)) {
        unsigned int finishIdx = 0;  // src: GUESS (medium)
        do {
            FlushAlphaGroupQueueJob((char*)&((Struct_14157ed80_data_el*)arr.data)[(unsigned long long)finishIdx]);
            ++finishIdx;
        } while (finishIdx < (g_BSCullingProcess_GatherRenderableRoots_index));
    }
    ((Struct_14157ed80_data_2*)arr.data)->contextEntry = dispatchArg;
    ((Struct_14157ed80_data_2*)arr.data)->isFinalPass = 1;
    ((Struct_14157ed80_data_2*)arr.data)->slotIndex = 0xa;
    BSCullingProcess_Process_2b740(arr.data, 1, 1);  // BSCullingProcess::Process
}

// sub_141581e90  name: BSShadowDirectionalLight::~BSShadowDirectionalLight  // src: COMMONLIB (vtable slot 0x0: ~BSShadowDirectionalLight() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSShadowDirectionalLight-style teardown with optional deleting-dtor tail (sub_141581e90).
void* BSShadowDirectionalLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141581e90);
    BSShadowDirectionalLight* base = this;  // src: GUESS (low) byte-offset alias of this
    (*(void**)this) = BSShadowDirectionalLight_vftable;
    for (unsigned i = 1; i < this->shadowMapCount; ++i) {  // src: GUESS (medium) shadow map index
        long long off = 0xF0LL * i;  // src: GUESS (low) per-entry stride
        *(int*)(off + (char*)((Struct_14157e8f0_data*)this->shadowMapDataList.data)->shadowMapIndex) = -1;
        *(unsigned*)(off + (char*)((Struct_14157e8f0_data*)this->shadowMapDataList.data)->unkCC) = 0x3F800000u;
    }
    for (unsigned j = 0; j < this->fullFrustumCullingProcessArray.size; ++j) {  // src: GUESS (medium) loop over list entries
        ((Struct_141581e90_j*)(((char**)this->fullFrustumCullingProcessArray.data)[j]))->unk30190 = 0;
        void* v = ((void**)this->fullFrustumCullingProcessArray.data)[j];  // src: GUESS (low)
        if (v)
            ((BSCullingProcess*)v)->vecDelDtor_15(1);  // class: RECORDED (receiver seen in the original game)
    }
    NiCamera* frustumCamera = this->fullFrustumCamera;  // src: GUESS (low)
    if (frustumCamera) {
        this->fullFrustumCamera = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)frustumCamera + 2, -1) == 1)
            frustumCamera->DeleteThis();
    }
    if (this->fullFrustumCullingProcessArray.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&base->fullFrustumCullingProcessArray);  // src: GUESS (low)
        this->fullFrustumCullingProcessArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->fullFrustumCullingProcessArray.size);
    BSTArrayHeapAllocator_dtor(&base->fullFrustumCullingProcessArray);
    NiCamera* lastCamera = this->fullFrustumCamera;  // src: GUESS (low)
    if (lastCamera && _InterlockedExchangeAdd((volatile long*)lastCamera + 2, -1) == 1)
        lastCamera->DeleteThis();
    BSShadowLight_dtor_5c590((BSShadowLight*)base);
    if (flags & 1)
        operator_delete_sized(base, 0x5b8);
    return base;  // src: GUESS (low)
}
