// BSParabolicCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParabolicCullingProcess.h
#include "types/BSSpinLockState.h"
#include "types/BSCullingProcess.h"
#include "types/BSParabolicCullingProcess.h"
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSCompoundFrustum.h"
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include <stdint.h>
#include "types/BSOcclusionPlane.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBound.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_141586a00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141586a00_this {
    unsigned char _pad_0[0x30198];
    int cullingType;  // 30198  src: GUESS (medium)
};
static_assert(sizeof(Struct_141586a00_this) == 0x3019C, "Struct_141586a00_this layout");
}
extern "C" char vtbl_141b4ee28[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" BSCullingProcess* BSCullingProcess_ctor(BSCullingProcess* p, unsigned int owner);  // 140fed6e0
extern "C" void* NiPlane_ctor_f7430(void* v);  // 140ef7430
extern "C" char DAT_141b4ee28[];
extern "C" void BSCompoundFrustum_GetActivePlaneState(BSCompoundFrustum*, void*, unsigned);  // 140ff91e0
extern "C" long long BSParabolicCullingProcess_ProcessObject(BSCullingProcess*, NiAVObject*, unsigned);  // 141586f50
extern "C" long long BSCompoundFrustum_SetActivePlaneState(BSCompoundFrustum*, void*, unsigned);  // 140ff9230
extern "C" void NiAVObject_Cull(NiAVObject* node /* src: GUESS (low) */, BSCullingProcess* visitor /* src: GUESS (low) */, unsigned int bucketIndex);  // 140ee0f30
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* p;
    ~AllocFunctor() {}
};
}
struct BSParabolicCullingProcess;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int BSParabolicCullingProcess_ClassifySphere(BSParabolicCullingProcess* a, const void* b);

// sub_1415868e0  name: BSParabolicCullingProcess::BSParabolicCullingProcess  // src: LE_MAP (??0BSParabolicCullingProcess@@QAE@PAVNiVisibleArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415868e0 -- BSParabolicCullingProcess constructor
BSParabolicCullingProcess* BSParabolicCullingProcess::Construct(unsigned int baseArg /* src: GUESS (low) */) {
    SKD_FN(1415868e0);
    try {
        BSCullingProcess_ctor(this, baseArg);
    } catch (...) { throw; }
    (*(void**)this) = vtbl_141b4ee28;
    this->backHemisphereAccumulator = 0;
    NiPlane_ctor_f7430(&this->equatorialPlane);
    // lightPosition components are stored as raw floats (x, y, z)
    this->lightPosition.x = NiPoint3_ZERO;
    this->lightPosition.y = g_HighProcessData_ctor_float;
    this->lightPosition.z = g_HighProcessData_ctor_float_2;
    // zero the float's bit pattern (0.0f)
    *(uint32_t*)&this->lightRadius = 0;
    this->lightCamera = 0;
    return this;
}

// sub_141586980  name: BSParabolicCullingProcess::~BSParabolicCullingProcess  // src: LE_MAP (??1BSParabolicCullingProcess@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSParabolicCullingProcess::Destruct() {
    SKD_FN(141586980);
    (*(void**)this) = BSParabolicCullingProcess_vftable;
    NiCamera* lightCamera = this->lightCamera;
    if (lightCamera && _InterlockedExchangeAdd((volatile long*)&lightCamera->_refCount, -1) == 1)
        lightCamera->DeleteThis();
    BSShaderAccumulator* backHemisphereAccumulator = this->backHemisphereAccumulator;
    if (backHemisphereAccumulator && _InterlockedExchangeAdd((volatile long*)&backHemisphereAccumulator->_refCount, -1) == 1)
        backHemisphereAccumulator->DeleteThis();
    return this->BSCullingProcess::Destruct();
}

// sub_141586a00  name: BSParabolicCullingProcess::Process  // src: FO4_PDB (?Process@BSParabolicCullingProcess@@UEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSParabolicCullingProcess::Process1)
// sub_141586a00: flag-driven dispatch on a2 (object) with a1 (context), via vtable slot 0x1a0 or helper calls.
long long BSParabolicCullingProcess::Process_141586a00(NiAVObject* object /* src: GUESS (high) */, unsigned alphaGroupIndex /* src: GUESS (medium) */) {
    SKD_FN(141586a00);
    // cull mode enum at 0x30198 (REX::TEnum<BSCPCullingType>), read as int here
    int cullingType = ((Struct_141586a00_this*)this)->cullingType;  // src: GUESS (low)
    long long retval = (unsigned)(cullingType - 1);  // src: GUESS (low)
    BSCompoundFrustum* compound;  // src: GUESS (medium)
    BSCompoundFrustum* compound2;  // src: GUESS (medium)
    int stopIndex;  // src: GUESS (medium)
    if ((unsigned)retval > 1) {
        uint32_t flags = object->flags;  // src: GUESS (high)
        if ((flags & 0x1000) != 0 && !this->ignorePreprocess) {
            retval = flags >> 0x14;
            if ((flags & 0x100000) != 0) {
                if (this->updateAccumulateFlag) object->flags = flags & 0xFBFFFFFF;
                return retval;  // src: GUESS (low)
            }
            goto LABEL_24;
        }
        compound = this->compoundFrustum;
        if (compound && compound->freeOp && cullingType != 3) {
            if ((flags & 0x800) == 0) {
                uint32_t savedPlaneState[256];  // src: GUESS (low)
                BSCompoundFrustum_GetActivePlaneState(compound, savedPlaneState, 0x100);
                // reloaded: the plane-state call may change the pointer
                compound2 = this->compoundFrustum;
                if (compound2->skipViewFrustum) {
                    if (compound2->Process((NiNode*)object)) BSParabolicCullingProcess_ProcessObject(this, object, alphaGroupIndex);
                } else {
                    stopIndex = this->ClassifySphere((const float*)&object->worldBound);
                    if (stopIndex && compound2->Process((NiNode*)object)) {
                        this->alphaGroupStopIndex = stopIndex;
                        ((long long (*)(void*, void*, unsigned))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, alphaGroupIndex);
                        if (this->updateAccumulateFlag) object->flags |= 0x4000000u;
                    } else if (this->updateAccumulateFlag) {
                        object->flags &= ~0x4000000u;
                    }
                }
                return BSCompoundFrustum_SetActivePlaneState(this->compoundFrustum, savedPlaneState, 0x100);
            }
        } else if ((flags & 0x800) == 0) {
            return BSParabolicCullingProcess_ProcessObject(this, object, alphaGroupIndex);
        }
    LABEL_24:
        retval = ((long long (*)(void*, void*, unsigned))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, alphaGroupIndex);
        if (this->updateAccumulateFlag) object->flags |= 0x4000000u;
        return retval;  // src: GUESS (low)
    }
    if (cullingType == 1) {
        retval = ((long long (*)(void*, void*, unsigned))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, alphaGroupIndex);
        if (this->updateAccumulateFlag) object->flags |= 0x4000000u;
        return retval;  // src: GUESS (low)
    }
    if (this->updateAccumulateFlag) object->flags &= ~0x4000000u;
    return retval;  // src: GUESS (low)
}

// sub_141586c00  name: BSParabolicCullingProcess::Process  // src: LE_MAP (?Process@BSParabolicCullingProcess@@UAEXPBVNiCamera@@PAVNiAVObject@@PAVNiVisibleArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSParabolicCullingProcess::Process2)
// sub_141586c00: sets a1->+0x18 = a2, calls sub_140f04850((NiCullingProcess*)a1, a2+0x150), optionally swaps a1->+0x10 around sub_140ee0f30(a3, a1).
void BSParabolicCullingProcess::Process(NiCamera* camera, NiAVObject* scene, void* visibleSet) {
    SKD_FN(141586c00);
    if (camera && scene) {
        this->camera = camera;
        // NiCamera::viewFrustum is at +0x150
        ((NiCullingProcess*)this)->SetFrustum(&camera->viewFrustum);
        NiVisibleArray* prevVisibleSet = 0;  // src: GUESS (medium) (saved visible set to restore)
        this->planes.activePlanes = 0;
        if (visibleSet) {
            prevVisibleSet = this->visibleSet;
            this->visibleSet = (NiVisibleArray*)visibleSet;
        }
        NiAVObject_Cull(scene, this, 0xffffffff);
        if (visibleSet)
            this->visibleSet = prevVisibleSet;
    }
}

// sub_141586dd0  name: BSParabolicCullingProcess::AppendNonAccum  // src: COMMONLIB (vtable slot 0x19: virtual void AppendNonAccum(NiAVObject& a_object, std::int32_t a_arg2) override)
// sub_141586dd0: array insert into a1+0x128 with refcount, then owner-thread spin/sleep lock around sub_14151e2f0.
unsigned long BSParabolicCullingProcess::AppendNonAccum(NiAVObject* object, int alphaGroupIndex /* src: COMMONLIB (vtable 019 AppendNonAccum param name) */) {
    SKD_FN(141586dd0);
    unsigned long ret;  // src: GUESS (low)
    // Insert into objectArray only for modes 1 and 3 (arg-1 & ~2 == 0).
    if ((((unsigned)alphaGroupIndex - 1) & 0xFFFFFFFDu) == 0) {
        void** arrayData = (void**)&this->objectArray;  // src: GUESS (medium) (pointer to objectArray storage)
        AllocFunctor allocator;  // src: GUESS (low) (allocator functor passed to sub_140ce0a20)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.p = arrayData;
        unsigned slot = BSTArrayBase_AddUninitialized(&this->objectArray.size, (IAllocatorFunctor*)&allocator,  // src: GUESS (medium) (index of new array slot)
                                                      this->objectArray.capacity, 8u);
        if (slot != 0xFFFFFFFFu) {
            ((void**)*arrayData)[slot] = object;
            if (object)
                _InterlockedIncrement((volatile long*)(&object->_refCount));  // addref on the stored object
        }
    }
    ret = alphaGroupIndex - 2;
    if ((unsigned)(alphaGroupIndex - 2) <= 1 && this->backHemisphereAccumulator != nullptr) {
        BSSpinLockState* lock = (BSSpinLockState*)BSGraphics_GetThreadRenderContext();  // src: GUESS (medium) (owner/lock record: owner thread id + recursion count)
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (compared against lock owner)
        _mm_lfence();
        if ((DWORD)lock->owningThread == threadId) {
            // Already own the lock: just bump the recursion count.
            _InterlockedIncrement((volatile long*)&lock->lockCount);
        } else {
            unsigned spinCount = 0;  // src: GUESS (medium) (bounded spin/sleep iterations)
            if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0)) {
                LABEL_11:
                    ++spinCount;
                    for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low) (sleep duration in ms)
                        Sleep(sleepMs);
                        if (!_InterlockedCompareExchange((volatile long*)&lock->lockCount, 1, 0))
                            break;
                        if (spinCount < 0x2710)
                            goto LABEL_11;
                    }
                }
                _mm_lfence();
            }
            lock->owningThread = threadId;
            _mm_sfence();
        }
        this->backHemisphereAccumulator->ProcessGeometry((BSGeometry*)object, 0);
        _mm_lfence();
        ret = GetCurrentThreadId();
        if ((DWORD)lock->owningThread == ret) {
            if ((DWORD)lock->lockCount == 1) {
                lock->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the sphere handed to TestBaseVisibility3: centre from translation, radius from the larger size extent
struct BoundSphere_141587090 {
    float x;
    float y;
    float z;
    float radius;
};

// Returns the larger of the two size extents (size.x at 0x48, size.y at 0x4c).
inline float largerSize_141587090(clib::NiPoint2 e) {
    return e.x > e.y ? e.x : e.y;
}
}

// sub_141587090  name: BSParabolicCullingProcess::TestBaseVisibility2  // src: COMMONLIB (vtable slot 0x1b: virtual bool TestBaseVisibility2(BSOcclusionPlane& a_bound) override)
// sub_141587090: sphere from translation (0x10,0x14,0x18) and radius max(0x48,0x4c), dispatch vfunc+0xE0 on a1.
// body: MUDCRAB (unmapped/support/BSParabolicCullingProcess_1587090.cpp)
long long BSParabolicCullingProcess::TestBaseVisibility2_141587090(BSOcclusionPlane* bound) {
    SKD_FN(141587090);
    float radius = largerSize_141587090(bound->size);  // src: GUESS (medium) (larger of size.x and size.y)
    BoundSphere_141587090 sphere;  // src: GUESS (medium) (centre and radius handed to TestBaseVisibility3)
    sphere.x = bound->translation.x;
    sphere.y = bound->translation.y;
    sphere.z = bound->translation.z;
    sphere.radius = radius;
    return ((long long (*)(void*, void*))(*(const BSParabolicCullingProcess_vtbl**)this)->TestBaseVisibility3)(this, &sphere);
}

// sub_1415870e0  name: BSParabolicCullingProcess::TestBaseVisibility1  // src: COMMONLIB (vtable slot 0x1a: virtual bool TestBaseVisibility1(BSMultiBound& a_bound) override)
// sub_1415870e0: build {c458,c45c,c460,0} on stack; call a2->+0x18 vfunc 0x158, then return a1 vfunc 0xE0(a1,&v)
long long BSParabolicCullingProcess::TestBaseVisibility1_1415870e0(BSMultiBound* bound /* src: GUESS (high) (name from vtable slot 0x1a parameter a_bound) */) {
    SKD_FN(1415870e0);
    BSMultiBoundShape* shape = bound->data;  // src: GUESS (medium) (bound->data is the shape the vcall below dispatches on)
    struct {
        float x;
        float y;
        float z;
        int w;
    } query;  // src: GUESS (low) (point + w=0 passed by address to both virtual calls)
    query.x = (*(const float*)&NiPoint3_ZERO);
    query.y = (*(const float*)&g_HighProcessData_ctor_float);
    query.z = (*(const float*)&g_HighProcessData_ctor_float_2);
    query.w = 0;
    shape->GetNiBound((NiBound*)&query);
    return ((long long (*)(void*, void*))(*(const BSParabolicCullingProcess_vtbl**)this)->TestBaseVisibility3)(this, &query);
}

// sub_141587230  name: BSParabolicCullingProcess::~BSParabolicCullingProcess  // src: COMMONLIB (vtable slot 0x15: ~BSParabolicCullingProcess() override)
// BSParabolicCullingProcess teardown: reset vtable, release two refcounted members, base cleanup, optional free.
BSParabolicCullingProcess* BSParabolicCullingProcess::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141587230);
    (*(const BSParabolicCullingProcess_vtbl**)this) = (const BSParabolicCullingProcess_vtbl*)BSParabolicCullingProcess_vftable;

    // Release the light camera reference (NiPointer): drop refcount, destroy on last ref.
    NiCamera* lightCamera = this->lightCamera;
    if (lightCamera && _InterlockedExchangeAdd((volatile long*)&lightCamera->_refCount, -1) == 1)
        lightCamera->DeleteThis();

    // Release the back hemisphere accumulator reference (NiPointer).
    BSShaderAccumulator* backHemisphereAccumulator = this->backHemisphereAccumulator;
    if (backHemisphereAccumulator && _InterlockedExchangeAdd((volatile long*)&backHemisphereAccumulator->_refCount, -1) == 1)
        backHemisphereAccumulator->DeleteThis();

    this->BSCullingProcess::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30230u);
    return this;
}

// sub_141586fc0  name: BSParabolicCullingProcess::TestBaseVisibility3  // src: COMMONLIB (vtable slot 0x1c: [[nodiscard]] virtual bool TestBaseVisibility3(const NiBound& a_bound) override)
// sub_141586fc0: bounding sphere intersection test against sphere + plane at +0x30200
bool BSParabolicCullingProcess::TestBaseVisibility3_141586fc0(const float* bound /* src: GUESS (high) */) {
    SKD_FN(141586fc0);
    float x = bound[0];
    float y = bound[1];
    float z = bound[2];

    float dx = x - this->lightPosition.x;
    float dy = y - this->lightPosition.y;
    float dz = z - this->lightPosition.z;

    float dist = sqrtf(dy * dy + dx * dx + dz * dz) - bound[3] - this->lightRadius;
    if (dist < 0.0f) {
        float planeDist = (y * this->equatorialPlane.normal.y + x * this->equatorialPlane.normal.x + z * this->equatorialPlane.normal.z) - this->equatorialPlane.constant;
        if (planeDist - bound[3] < 0.0f)
            return true;

        int side = (planeDist < 0.0f) ? 2 : (planeDist > 0.0f);
        if (this->backHemisphereAccumulator != nullptr || side == 1)
            return true;
    }
    return false;
}

// sub_141586f50  name: BSParabolicCullingProcess::ProcessObject  // src: GUESS (confidence: medium) (bound-tests worldBound, stores result, dispatches vtbl OnVisible if visible, sets flag bit)
// sub_141586f50: call sub_141587150, store result at a1+0x301f4, conditionally virtual-dispatch and set flag bit.
int BSParabolicCullingProcess::ProcessObject(NiAVObject* object /* src: GUESS (medium) */, unsigned int alphaGroupIndex /* src: GUESS (low) */) {
    SKD_FN(141586f50);
    BSCullingProcess* self = (BSCullingProcess*)this;
    int visibleResult = BSParabolicCullingProcess_ClassifySphere((BSParabolicCullingProcess*)self, &object->worldBound);  // src: GUESS (low)
    self->alphaGroupStopIndex = visibleResult;
    if (visibleResult) {
        visibleResult = ((int (*)(NiAVObject*, BSCullingProcess*, unsigned int))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, self, alphaGroupIndex);
        if (self->updateAccumulateFlag)
            object->flags |= 0x4000000u;
    }
    return visibleResult;  // src: GUESS (low)
}
