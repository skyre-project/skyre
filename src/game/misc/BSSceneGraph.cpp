// BSSceneGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSceneGraph.h
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/NiCamera.h"
#include "types/BSSceneGraph.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <math.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ff4a30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff4a30_owner {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff4a30_owner) == 0x8, "Struct_140ff4a30_owner layout");
}
extern "C" {
int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);
void* BSFixedString_ctor_b0f90(void* out, const char* s);
void BSFixedString_Release(clib::BSFixedString* str);
void NiObjectNET_SetName(void* node, void* str);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void NiAVObject_Update(void* cam, void* p);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);

extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char vtbl_141a70878[];
extern char DAT_141914600[];
extern char DAT_141b5c180[];
extern char DAT_1417eab80[];
extern float DAT_1420cf980;
extern float DAT_1420cf968;
extern float DAT_1420cf998;
extern float DAT_1420cf9b0;
}
namespace {
// BSFixedString temporary: constructed from a C string, released when it goes out of scope.
struct FixedStr {
    void* h;
    ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&h); }
};
}
extern "C" char DAT_141a70878[];
extern "C" void NiNode_dtor_e19d0(NiNode* self);  // 140ee19d0
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void NiCamera_SetViewFrustum(char* self, const char* src);  // 140eefae0
extern "C" char DAT_1420cfa10;
extern "C" int DAT_1420cfa28;
extern "C" int DAT_1420cfa40;
extern "C" int DAT_1420cfa58;
extern "C" int DAT_14332e414;
extern "C" float DAT_14332e410;
struct Node;
struct NiAVObject;
struct NiUpdateData;

// sub_140ff46b0  name: BSSceneGraph::BSSceneGraph  // src: LE_MAP (??0BSSceneGraph@@QAE@PAD_NPAVNiCamera@@@Z, matched by unique string "%sRoot CameraNode")
// sub_140ff46b0: BSSceneGraph constructor (a1 = this, a2 = name prefix, a3 = flag, a4 = optional camera
// ref). Builds "<prefix>Root Node", attaches a "<prefix>Root CameraNode" child, and either takes the
// supplied camera (+0x128, refcounted) or creates a default "<prefix>Root Camera" with preset frustum
// fields, then binds it to the first child at +0x118 when it is not already the active camera.
BSSceneGraph* BSSceneGraph::Construct(const char* namePrefix /* src: GUESS (high) */, bool useAltFrustum /* src: GUESS (low) */, volatile int* cameraRef /* src: GUESS (medium) */) {
    SKD_FN(140ff46b0);
    char nameBuf[0x200];  // src: GUESS (high)
    NiAVObject* scratch;  // src: GUESS (low)
    this->Ctor(0);  // src: GUESS (low)
    *(void**)this = vtbl_141a70878;
    this->camera = nullptr;
    *(unsigned char*)&this->menuSceneGraph = useAltFrustum;
    this->visArray = nullptr;
    crt_sprintf_s_18990(nameBuf, 0x200, "%sRoot Node", namePrefix);
    {
        FixedStr s;
        void* nameObj = BSFixedString_ctor_b0f90(&s.h, nameBuf);  // src: GUESS (medium)
        NiObjectNET_SetName(this, nameObj);  // src: GUESS (low)
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* cameraAlloc = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (medium)
    scratch = cameraAlloc;
    void* rootCameraNode;  // src: GUESS (medium)
    if (cameraAlloc)
        rootCameraNode = cameraAlloc->Ctor(0);
    else
        rootCameraNode = 0;
    crt_sprintf_s_18990(nameBuf, 0x200, "%sRoot CameraNode", namePrefix);
    {
        FixedStr s;
        void* nameObj = BSFixedString_ctor_b0f90(&s.h, nameBuf);  // src: GUESS (low)
        NiObjectNET_SetName(rootCameraNode, nameObj);  // src: GUESS (low)
    }
    this->ParseNameForValue(rootCameraNode, true);  // src: GUESS (low)
    if (cameraRef) {
        volatile int* oldCamera = (volatile int*)this->camera;  // src: GUESS (medium)
        if (oldCamera != cameraRef) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)cameraRef)->_refCount);
            *(volatile int**)&this->camera = cameraRef;
            if (oldCamera) {
                if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldCamera)->_refCount, -1) == 1)
                    ((NiRefObject*)oldCamera)->DeleteThis();
            }
        }
    } else {
        // No camera supplied: build a default one and install it, releasing the previous camera.
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiCamera* defaultAlloc = (NiCamera*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, 0);  // src: GUESS (medium)
        scratch = defaultAlloc;
        volatile NiCamera* newCamera = defaultAlloc;  // src: GUESS (medium)
        if (defaultAlloc) newCamera = defaultAlloc->Construct();
        volatile int* oldCamera = (volatile int*)this->camera;  // src: GUESS (medium)
        if (oldCamera != (volatile int*)newCamera) {
            if (newCamera) _InterlockedIncrement((volatile long*)&newCamera->_refCount);
            *(volatile int**)&this->camera = (volatile int*)newCamera;
            if (oldCamera && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldCamera)->_refCount, -1) == 1)
                ((NiRefObject*)oldCamera)->DeleteThis();
        }
        crt_sprintf_s_18990(nameBuf, 0x200, "%sRoot Camera", namePrefix);
        {
            FixedStr s;
            void* nameObj = BSFixedString_ctor_b0f90(&s.h, nameBuf);  // src: GUESS (low)
            NiObjectNET_SetName(this->camera, nameObj);  // src: GUESS (low)
        }
        // Preset camera data blocks (frustum/transform) copied from constant tables.
        _mm_storeu_ps((float*)&this->camera->port, *(__m128*)kVec4_0_1_1_0);
        int zero = 0;  // src: GUESS (low)
        NiCamera* cam = this->camera;  // src: GUESS (medium)
        _mm_storeu_ps((float*)&cam->local, *(__m128*)kVec4_0_0_1_1);
        _mm_storeu_ps(&cam->local.rotate.entry[1][1], *(__m128*)kVec4_0_0_0_1);
        *(int*)&cam->local.rotate.entry[2][2] = zero;
        this->camera->minNearPlaneDist = 1.0f;
        float fovValue;  // src: GUESS (low)
        if (*(unsigned char*)&this->menuSceneGraph)
            fovValue = 20480.0f;
        else
            fovValue = (fNoLODFarDistanceMax_Display - fNoLODFarDistanceMin_Display) * fNoLODFarDistancePct_Display + fNoLODFarDistanceMin_Display;
        this->camera->maxFarNearRatio = fovValue / fNearDistance_Display;
    }
    NiCamera* activeCamera = this->camera;  // src: GUESS (medium)
    unsigned short childCount = this->children.freeIdx;  // src: GUESS (medium)
    long long firstChild = 0;  // src: GUESS (low)
    if (childCount) firstChild = *(long long*)this->children.data;
    if ((long long)activeCamera->parent != firstChild) {
        char* firstChildPtr = 0;  // src: GUESS (low)
        if (childCount) firstChildPtr = *(char**)this->children.data;
        ((NiNode*)firstChildPtr)->AttachChild(activeCamera, true);
        scratch = 0;
        NiAVObject_Update(this->camera, &scratch);  // src: GUESS (low)
    }
    unsigned flags = this->flags | 0x800;  // src: GUESS (low)
    this->worldBound.radius = 1.0f;
    this->flags = flags | 0x2000;
    return this;  // src: GUESS (low)
}

// sub_140ff4a30  name: BSSceneGraph::~BSSceneGraph  // src: FO4_PDB (BSSceneGraph::~BSSceneGraph, grow rv6 G3)
void BSSceneGraph::Destruct() {
    SKD_FN(140ff4a30);
    (*(const BSSceneGraph_vtbl**)this) = (const BSSceneGraph_vtbl*)BSSceneGraph_vftable;
    NiCamera* refObj = this->camera;  // src: GUESS (medium)
    if (refObj) {
        // Clear the slot before dropping the reference so it is not released twice.
        this->camera = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    Struct_140ff4a30_owner* owner = (Struct_140ff4a30_owner*)this->visArray;  // src: GUESS (medium)
    if (owner) {
        crt_NiFree((char*)owner->entries);
        operator_delete_sized(owner, 0x18);
    }
    NiCamera* refObjAgain = this->camera;  // src: GUESS (medium)
    if (refObjAgain && _InterlockedExchangeAdd((volatile long*)&refObjAgain->_refCount, -1) == 1)
        refObjAgain->DeleteThis();
    NiNode_dtor_e19d0(this);
}

// sub_140ff4bc0  name: BSSceneGraph::SetViewDistanceBasedOnFrameRate  // src: COMMONLIB (vtable slot 0x40: virtual void SetViewDistanceBasedOnFrameRate(float a_frameRate))
// Frame-rate adaptive smoothing: when the frame delta a2 leaves the [1/DAT_1420cfa40, 1/DAT_1420cfa28] band it blends the
// object's vfunc +0x1f0 value toward DAT_1420cfa58 and, if the smoothed value (magic static DAT_14332e410) is >10 away,
// steps it and passes a copy of the +0x150 block of the sub-object at +0x128 (with the new value at +0x14) to sub_140eefae0.
void BSSceneGraph::SetViewDistanceBasedOnFrameRate(float frameRate /* src: COMMONLIB (vtable param name) */) {
    SKD_FN(140ff4bc0);
    if (!bAutoViewDistance_Display)
        return;
    try {
        if (BSSceneGraph_SetViewDistanceBasedOnFrameRate_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSSceneGraph_SetViewDistanceBasedOnFrameRate_guard);
            if (BSSceneGraph_SetViewDistanceBasedOnFrameRate_guard == -1) {
                BSSceneGraph_SetViewDistanceBasedOnFrameRate_static_float = this->GetFarDistance();
                crt_Init_thread_footer(&BSSceneGraph_SetViewDistanceBasedOnFrameRate_guard);
            }
        }
    } catch (...) {
        throw;
    }
    if (frameRate > 1.0f / (float)iAutoViewLowFrameRate_Display || frameRate < 1.0f / (float)iAutoViewHiFrameRate_Display) {
        float farDistance = this->GetFarDistance();  // src: GUESS (medium)
        float targetValue = (float)iAutoViewMinDistance_Display;  // src: GUESS (medium)
        float blend = ((1.0f / frameRate) - (float)iAutoViewLowFrameRate_Display) / (float)iAutoViewHiFrameRate_Display;  // src: GUESS (medium)
        if (blend <= 1.0f) {
            if (blend <= 0.0f)
                goto L9;
            farDistance = (farDistance - targetValue) * blend + targetValue;
        }
        targetValue = farDistance;
    L9:
        float delta = targetValue - BSSceneGraph_SetViewDistanceBasedOnFrameRate_static_float;  // src: GUESS (medium)
        if (fabsf(delta) > 10.0f) {
            NiCamera* camera = this->camera;  // src: GUESS (medium)
            // snapshot the camera frustum block so the callee gets a 7-float copy, with the smoothed value patched in
            float frustumArgs[7];  // src: GUESS (medium)
            frustumArgs[0] = camera->viewFrustum.fLeft;
            frustumArgs[1] = camera->viewFrustum.fRight;
            frustumArgs[2] = camera->viewFrustum.fTop;
            frustumArgs[3] = camera->viewFrustum.fBottom;
            frustumArgs[4] = camera->viewFrustum.fNear;
            frustumArgs[5] = camera->viewFrustum.fFar;
            frustumArgs[6] = *(float*)&camera->viewFrustum.bOrtho;
            BSSceneGraph_SetViewDistanceBasedOnFrameRate_static_float = BSSceneGraph_SetViewDistanceBasedOnFrameRate_static_float + delta * frameRate;
            frustumArgs[5] = BSSceneGraph_SetViewDistanceBasedOnFrameRate_static_float;
            NiCamera_SetViewFrustum((char*)camera, (const char*)frustumArgs);
        }
    }
}

// sub_140ff4d60  name: BSSceneGraph::~BSSceneGraph  // src: COMMONLIB (vtable slot 0x0: ~BSSceneGraph() override)
// Scalar deleting dtor of BSSceneGraph-like object: release refcounted members at +0x128/+0x130, base dtor, optional sized free (0x140).
BSSceneGraph* BSSceneGraph::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140ff4d60);
    BSSceneGraph* self = this;
    *(char**)self = BSSceneGraph_vftable;
    // camera (+0x128) is a refcounted object; its count sits at +8
    NiCamera* camRefCount = this->camera;  // src: GUESS (medium)
    if (camRefCount) {
        this->camera = 0;
        if (_InterlockedExchangeAdd((volatile long*)camRefCount + 2, -1) == 1)
            camRefCount->DeleteThis();
    }
    // visible array (+0x130) is owned by this node and freed here
    Struct_140ff4a30_owner* visArray = (Struct_140ff4a30_owner*)this->visArray;  // src: GUESS (medium)
    if (visArray) {
        crt_NiFree((char*)visArray->entries);
        operator_delete_sized(visArray, 0x18);
    }
    // re-read after the release pass, as the camera may have been cleared above
    NiCamera* camRefCountAgain = this->camera;  // src: GUESS (medium)
    if (camRefCountAgain && _InterlockedExchangeAdd((volatile long*)camRefCountAgain + 2, -1) == 1)
        camRefCountAgain->DeleteThis();
    NiNode_dtor_e19d0(self);  // base-class dtor
    if (freeFlags & 1)
        operator_delete_sized(self, 0x140);  // sized delete
    return self;
}

// sub_140ff4af0  name: BSSceneGraph::SetCameraScene  // src: FO4_PDB (BSSceneGraph::SetCameraScene, grow rv6 G3)
// sub_140ff4af0: conditional vcall (+0x1A8) on *(+0x118) chain, then sub_140ee0930 on +0x128 with zeroed {float,int} pair
void* BSSceneGraph::SetCameraScene(void* arg2 /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140ff4af0);
    (void)arg2;
    (void)flag;
    NiCamera* cameraAV = this->camera;  // camera viewed as a scene object (src: GUESS (low))
    unsigned short count = this->children.freeIdx;  // src: GUESS (medium)
    void* firstChild;  // children[0] or null when the array is empty; src: GUESS (medium)
    if (count)
        firstChild = *(void**)this->children.data;
    else
        firstChild = 0;
    if (cameraAV->parent != firstChild) {
        void* target;  // re-read of the same first-child slot; src: GUESS (medium)
        if (count)
            target = *(void**)this->children.data;
        else
            target = 0;
        // slot 0x1A8 = BSSceneGraph_vtbl::AttachChild (0x35 * 8); target's class is a guess
        (*(BSSceneGraph_vtbl**)target)->AttachChild((BSSceneGraph*)target, cameraAV, true);
        NiCamera* cameraPtr = this->camera;  // src: GUESS (medium) [retyped cameraPtr -> NiAVObject: GUESS (confidence: medium), read off the code]
        struct Pair {
            float f;
            int i;
        } t;  // src: GUESS (low)
        t.i = 0;
        t.f = 0.0f;
        ((void (*)(NiAVObject* self, NiUpdateData* arg))NiAVObject_Update)(cameraPtr, (NiUpdateData*)&t);
        return 0;
    }
    return firstChild;  // src: GUESS (low)
}

// sub_140ff4b70  name: BSSceneGraph::GetFarDistance  // src: COMMONLIB (vtable slot 0x3e: virtual float GetFarDistance())
// sub_140ff4b70: returns constant or interpolated distance float based on flag at +0x138
float BSSceneGraph::GetFarDistance() {
    SKD_FN(140ff4b70);
    if ((const char)this->menuSceneGraph)
        return 20480.0f;

    float diff = (fNoLODFarDistanceMax_Display - fNoLODFarDistanceMin_Display) * fNoLODFarDistancePct_Display;
    _ReadWriteBarrier();
    return diff + fNoLODFarDistanceMin_Display;
}
