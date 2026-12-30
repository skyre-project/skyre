// Precipitation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Precipitation.h
#include "array_element.h"
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "types/Struct_140319920.h"
#include "types/NiRefObject.h"
#include "types/Precipitation.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include "types/BSSceneGraph.h"
#include <windows.h>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_14040f530_DAT_143436270_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040f530_DAT_143436270_el {
    unsigned char renderableRoot[0x18];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14040f530_DAT_143436270_el) == 0x18, "Struct_14040f530_DAT_143436270_el layout");
}

namespace {
// Struct_14040f530_accumulator: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f530_accumulator {
    unsigned char _pad_0[0x10];
    void* camera;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040f530_accumulator) == 0x18, "Struct_14040f530_accumulator layout");
}

namespace {
// Struct_14040f530_slot58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f530_slot58 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14040f530_slot58) == 0x10, "Struct_14040f530_slot58 layout");
}

namespace {
// Struct_14040f530_cullingProcess: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f530_cullingProcess {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14040f530_cullingProcess) == 0x68, "Struct_14040f530_cullingProcess layout");
}

namespace {
// Struct_14040f530_camera: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f530_camera {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14040f530_camera) == 0x158, "Struct_14040f530_camera layout");
}

namespace {
// Struct_14040f6f0_transformBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040f6f0_transformBlock {
    unsigned char _pad_0[0xED0];
    float maskRowX;  // ED0  src: GUESS (medium)
    unsigned char _pad_ED4[0xC];
    float maskRowY;  // EE0  src: GUESS (medium)
    unsigned char _pad_EE4[0xC];
    float maskRowZ;  // EF0  src: GUESS (medium)
    unsigned char _pad_EF4[0xC];
    float maskRowW;  // F00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040f6f0_transformBlock) == 0xF04, "Struct_14040f6f0_transformBlock layout");
}

namespace {
// Struct_14040f530_slot50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040f530_slot50 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040f530_slot50) == 0xC, "Struct_14040f530_slot50 layout");
}

// Opaque_14040f530_slot58: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14040f530_slot58;
extern "C" char DAT_141868be8[];
extern "C" void Precipitation_OcclusionMapData_ctor(void*);  // 14040ffe0
extern "C" char DAT_14209e578;
extern "C" char DAT_14209e550;
extern "C" float DAT_1417ff7dc;
extern "C" float DAT_1431e0b98;
extern "C" void BSCullingProcess_Reset(void* p);  // 140fee050
extern "C" void BSCullingProcess_CullingContext_ctor(void** out);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void** out, int a, int b);  // 14152b740
extern "C" int DAT_143436280;
extern "C" void* DAT_143436270;
namespace {
__forceinline void incref_obj(NiRefObject* o) {
    if (o) _InterlockedIncrement((volatile long*)&o->_refCount);
}
__forceinline void decref_obj(void* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
extern "C" void BSGraphics_Renderer_Lock(char* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(char* a);  // 141009d10
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_State_SetCameraData(void* a, void* b, int c);  // 14101c660
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* a, unsigned b, int c, int d, char e);  // 141015670
extern "C" void BSGraphics_Renderer_SubmitAccumulator(void* a, void* b, int c);  // 141515230
extern "C" void BSShaderAccumulator_RenderFirstPersonView_End(void* a, int b);  // 1415212d0
extern "C" void NiBackToFrontAccumulator_ClearItemsList(void* a);  // 141520990
namespace {
struct Mat4HVA {
    __m128 r0, r1, r2, r3;
};
}
extern "C" Mat4HVA __vectorcall DirectX_XMMatrixMultiplyTranspose(Mat4HVA a, const void* m);  // 140410600
extern "C" char DAT_143331f40[];
extern "C" char DAT_1433363a0[];
extern "C" char DAT_143335600[];
extern "C" char DAT_1420d0030[];
extern "C" char DAT_141b547d0[];
extern "C" char DAT_141b54650[];
extern "C" char DAT_141b54950[];
extern "C" float DAT_141b5be28;
extern "C" SceneGraph* DAT_143230740;
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14040eda0  name: Precipitation::Precipitation  // src: LE_MAP (??0Precipitation@@AAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14040eda0: Precipitation ctor-style init (vtable store, base init call, field defaults, global copies)
Precipitation* Precipitation::Construct() {
    SKD_FN(14040eda0);
    (*(void**)this) = Precipitation_vftable;
    Precipitation_OcclusionMapData_ctor(&this->occlusionData);
    this->currentPrecip = 0;
    this->lastPrecip = 0;
    this->lastCubeSize = 4096.0f;         // 4096.0f
    this->currentParticleDensity = 1.0f;  // 1.0f
    this->lastParticleDensity = 1.0f;     // 1.0f
    Precipitation_bRainOcclusion = bUsePrecipitationOcclusion_Display;
    Precipitation_fCurrentCubeSize = kFloat_4096;
    return this;
}

// sub_14040ee10  name: Precipitation::~Precipitation  // src: LE_MAP (??1Precipitation@@EAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 Precipitation::Destruct() {
    SKD_FN(14040ee10);
    (*(void**)this) = Precipitation_vftable;
    BSGeometry* currentObj = this->currentPrecip;  // src: GUESS (medium) refcounted NiObject at +0x70
    if (currentObj) {
        this->currentPrecip = 0;
        if (_InterlockedExchangeAdd((volatile long*)&currentObj->_refCount, -1) == 1)
            currentObj->DeleteThis();
    }
    BSGeometry* lastObj = this->lastPrecip;  // src: GUESS (medium) refcounted NiObject at +0x78
    if (lastObj) {
        this->lastPrecip = 0;
        if (_InterlockedExchangeAdd((volatile long*)&lastObj->_refCount, -1) == 1)
            lastObj->DeleteThis();
    }
    BSGeometry* lastObjRecheck = this->lastPrecip;  // src: GUESS (medium) re-read of +0x78 as in original
    if (lastObjRecheck && _InterlockedExchangeAdd((volatile long*)&lastObjRecheck->_refCount, -1) == 1)
        lastObjRecheck->DeleteThis();
    BSGeometry* currentObjRecheck = this->currentPrecip;  // src: GUESS (medium) re-read of +0x70 as in original
    if (currentObjRecheck && _InterlockedExchangeAdd((volatile long*)&currentObjRecheck->_refCount, -1) == 1)
        currentObjRecheck->DeleteThis();
    return ((Precipitation*)&this->occlusionData)->ReleaseReferences();
}

// sub_14040f530  name: Precipitation::SetupMask  // src: COMMONLIB (CommonLibSSE-po3)
void Precipitation::SetupMask() {
    SKD_FN(14040f530);
    Precipitation* self = this;  // src: GUESS (low)
    void* ref = self->occlusionData.camera;  // src: GUESS (medium)
    if (ref) incref_obj((NiRefObject*)ref);
    this->UpdateProjection((Opaque_14040f890_camHolder__p*)&ref);  // Precipitation::UpdateProjection
    BSCullingProcess_Reset(self->occlusionData.cullingProcess);  // BSCullingProcess::Reset
    ((Struct_14040f530_accumulator*)self->occlusionData.accumulator)->camera = self->occlusionData.camera;

    void* cullingProcess[14];  // src: GUESS (medium) 0x70 culling-process object (retail rsp+0x30..0xa0); initialised below
    BSCullingProcess_CullingContext_ctor(cullingProcess);  // BSCullingProcess::CullingContext::CullingContext
    Opaque_14040f530_slot58* slot58 = (Opaque_14040f530_slot58*)self->occlusionData.accumulator;  // src: GUESS (low)
    if (cullingProcess[0] != slot58) {
        void* old = cullingProcess[0];  // src: GUESS (low)
        if (slot58) _InterlockedIncrement((volatile long*)((Struct_14040f530_slot58*)slot58)->refCount);
        cullingProcess[0] = slot58;
        decref_obj(old);
    }
    Struct_14040f530_slot50* slot50 = (Struct_14040f530_slot50*)self->occlusionData.camera;  // src: GUESS (low)
    if (cullingProcess[2] != slot50) {
        void* old = cullingProcess[2];  // src: GUESS (low)
        if (slot50) _InterlockedIncrement((volatile long*)&slot50->refCount);
        cullingProcess[2] = slot50;
        decref_obj(old);
    }
    // fields of the object itself, read by sub_14152b740 (+0x48 = the current light entry)
    ((Struct_14040f530_cullingProcess*)cullingProcess)->unk50 = 3;
    cullingProcess[4] = ((Struct_14040f530_camera*)self->occlusionData.camera)->unk150;
    cullingProcess[6] = self->occlusionData.cullingProcess;
    *((char*)((Struct_14040f530_cullingProcess*)cullingProcess)->unk60) = 0;
    for (unsigned i = 0; i < (unsigned)g_AtExit_CullingJobArrays_BSTArrayBase; ++i) {  // src: GUESS (medium)
        cullingProcess[9] = ARRAY_ELEMENT(Struct_14040f530_DAT_143436270_el, g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator, i);
        BSCullingProcess_Process_2b740(cullingProcess, 1, 0);  // BSCullingProcess::Process
    }
    decref_obj(cullingProcess[8]);
    decref_obj(cullingProcess[2]);
    decref_obj(cullingProcess[1]);
    decref_obj(cullingProcess[0]);
}

// sub_14040f6f0  name: Precipitation::RenderMask  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14040f6f0: builds per-object transform block at transformBlock+0xED0 and runs refresh calls on self (ref-counted global at 0x128).
__int64 Precipitation::RenderMask(void* transformBlock /* src: GUESS (medium) written at +0xED0..+0xF00 */) {
    SKD_FN(14040f6f0);
    BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
    BSGraphics_State_SetCameraData(g_BSGraphics_ShadowSampleSet, *(void**)((__int64)this + 0x50), 0);
    NiCamera* camera = Main_spWorldRoot->camera;  // src: GUESS (medium) camera held by the global
    if (camera)
        _InterlockedIncrement((volatile long*)((Struct_14040f530_slot58*)camera)->refCount);  // take a reference while the camera is in use
    RefGuard g = {(char*)camera};
    NiAVObject* origin = (NiAVObject*)*(char**)((__int64)this + 0x50);  // src: GUESS (low) reference object at this+0x50
    float diffZ = camera->world.translate.z - origin->world.translate.z;  // src: GUESS (low) camera-minus-origin delta
    float diffY = camera->world.translate.y - origin->world.translate.y;  // src: GUESS (low) camera-minus-origin delta
    float diffX = camera->world.translate.x - origin->world.translate.x;  // src: GUESS (low) camera-minus-origin delta
    __m128 vx = _mm_set_ss(diffX);  // src: GUESS (low)
    __m128 vz = _mm_set_ss(diffZ);  // src: GUESS (low)
    __m128 vy = _mm_set_ss(diffY);  // src: GUESS (low)
    __m128 one = _mm_set_ss(kFloat_1_copy10);
    __m128 offsetRow = _mm_unpacklo_ps(_mm_unpacklo_ps(vx, vz), _mm_unpacklo_ps(vy, one));  // src: GUESS (low)
    __m128 unitX = *(__m128*)kVec4_1_0_0_0_copy3;
    __m128 unitY = *(__m128*)kVec4_0_1_0_0_copy2;
    __m128 unitZ = *(__m128*)kVec4_0_0_1_0_copy2;
    Mat4HVA rows = {unitX, unitY, unitZ, offsetRow};
    Mat4HVA r = DirectX_XMMatrixMultiplyTranspose(rows, g_BSGraphics_UpdatePerFrameConstants_vector_4);  // all four result rows are stored (retail xmm0-3)
    _mm_storeu_ps(&((Struct_14040f6f0_transformBlock*)transformBlock)->maskRowX, r.r0);
    _mm_storeu_ps(&((Struct_14040f6f0_transformBlock*)transformBlock)->maskRowY, r.r1);
    _mm_storeu_ps(&((Struct_14040f6f0_transformBlock*)transformBlock)->maskRowZ, r.r2);
    _mm_storeu_ps(&((Struct_14040f6f0_transformBlock*)transformBlock)->maskRowW, r.r3);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 10, 0, 0, 0);  // BSGraphics::RenderTargetManager::SetCurrentDepthStencilTarget
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);  // BSGraphics::Renderer::SetRenderTarget
    BSGraphics_Renderer_SubmitAccumulator(*(void**)((__int64)this + 0x50), *(void**)((__int64)this + 0x58), 0);  // BSGraphics::Renderer::SubmitAccumulator
    BSShaderAccumulator_RenderFirstPersonView_End(*(void**)((__int64)this + 0x58), 0);  // BSShaderAccumulator::RenderFirstPersonView_End
    NiBackToFrontAccumulator_ClearItemsList(*(void**)((__int64)this + 0x58));  // NiBackToFrontAccumulator::ClearItemsList
    BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);  // BSGraphics::Renderer::Unlock
    return 0;
}

// sub_1404102d0  name: Precipitation::~Precipitation  // src: COMMONLIB (vtable slot 0x0: virtual ~Precipitation())
Precipitation* Precipitation::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1404102d0);
    (*(void**)this) = Precipitation_vftable;
    BSGeometry* ref = this->currentPrecip;  // src: GUESS (medium)
    if (ref) {
        this->currentPrecip = 0;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ((NiRefObject*)ref)->DeleteThis();
    }
    ref = this->lastPrecip;
    if (ref) {
        this->lastPrecip = 0;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ((NiRefObject*)ref)->DeleteThis();
    }
    ref = this->lastPrecip;
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
    ref = this->currentPrecip;
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
    ((Precipitation*)&this->occlusionData)->ReleaseReferences();
    if (freeFlags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}
