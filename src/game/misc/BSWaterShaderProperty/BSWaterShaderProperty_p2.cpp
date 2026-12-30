// BSWaterShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSWaterShaderProperty.cpp.
#include "types/BSShader.h"
#include "types/BSSpinLockState.h"
#include "types/BSRenderPass.h"
#include "types/BSTriShape.h"
#include "types/BSShaderProperty.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSWaterShaderProperty.h"
#include "types/BSGeometry.h"
#include "global_names.h"  // global names
struct BSGeometry;
struct BSRenderPass;
struct BSShaderProperty;
struct BSWaterShader;

namespace {
// Struct_14152d0a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152d0a0_entry {
    unsigned char _pad_0[0x18];
    int passEnum;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14152d0a0_entry) == 0x20, "Struct_14152d0a0_entry layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
struct BSShader;
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext(void* self);  // 141555990
extern "C" BSWaterShader* DAT_143436458;
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
namespace {
struct RecLock {
    volatile long owner;
    volatile long count;
};

struct RecLockGuard {
    void* lk;
    ~RecLockGuard() {
        RecLock* l = (RecLock*)lk;
        if (!l)
            return;
        _mm_lfence();
        if ((unsigned long)l->owner != GetCurrentThreadId())
            return;
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
};
}
namespace {
struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}
extern "C" void BSShaderProperty_RenderPassArray_Clear(void* slot);  // 1414e77f0
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Add(void* slot, BSShader* g, BSShaderProperty* self, BSGeometry* obj, int key, char f6, void* extraArg0, void* extraArg1, void* extraArg2, void* extraArg3);  // 1414e78e0

// sub_14152cec0  name: BSWaterShaderProperty::GetOrCreateRenderPass  // src: GUESS (confidence: medium) (lazy cache at +0xC0 under lock)
// Lazily creates and caches the object at this+0xC0 under a recursive lock; releases the lock via RAII guard.
BSRenderPass* BSWaterShaderProperty::GetOrCreateRenderPass(BSTriShape* ctx /* src: GUESS (low) */) {
    SKD_FN(14152cec0);
    if (this->renderPass)
        return this->renderPass;
    unsigned __int64 ctxFlags = *(unsigned __int64*)((char*)ctx + 0x148);  // src: GUESS (low)
    RecLockGuard lockGuard;  // src: GUESS (medium)
    BSSpinLockState* lockObj = BSGraphics_GetThreadRenderContext(this);  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard.lk, lockObj);
    int renderFlags = 0x5C00006E;  // src: GUESS (medium)
    if (((ctxFlags >> 0x16) & 0x3C) == 0)
        renderFlags = 0x5C00006D;
    this->renderPass = (BSRenderPass*)((BSShader*)BSWaterShader_pInstance)->MakeRenderPass(this, ctx, renderFlags, false, nullptr);
    return this->renderPass;
}

// sub_14152cfb0  name: BSWaterShaderProperty::GetOrCreateRenderPass  // src: GUESS (confidence: medium) (lazily fills self+0xC0 via BSShader::MakeRenderPass under a thread render-context spinlock, then ret)
// Lazily initializes and returns self->unkC0 under a spinlock guard.
BSRenderPass* BSWaterShaderProperty::GetOrCreateRenderPass_14152cfb0(BSTriShape* shaderInput /* src: GUESS (low) */) {
    SKD_FN(14152cfb0);
    if (this->renderPass == nullptr) {
        uint64_t flags = shaderInput->vertexDesc.desc;  // src: GUESS (medium)
        SpinLockGuard guard(((volatile unsigned long* (*)())BSGraphics_GetThreadRenderContext)());
        int code = (((flags >> 0x16) & 0x3c) != 0) ? 0x5c000070 : 0x5c00006f;  // src: GUESS (medium)
        this->renderPass = (BSRenderPass*)((BSShader*)BSWaterShader_pInstance)->MakeRenderPass(this, shaderInput, code, 0, nullptr);
    }
    return this->renderPass;
}

// sub_14152d0a0  name: BSWaterShaderProperty::GetSimpleRenderPassArray  // src: LE_MAP (?GetSimpleRenderPassArray@BSWaterShaderProperty@@QAEPAVRenderPassArray@BSShaderProperty@@PAVNiGeometry@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BSWaterShaderProperty::GetSimpleRenderPassArray(BSGeometry* obj) {
    SKD_FN(14152d0a0);
    unsigned waterFlags = this->waterFlags;
    // object+0x148 bits 22..27 select the variant of the key
    int typeKey = (((*(unsigned*)(&obj->vertexDesc) >> 0x16) & 0x3C) != 0) + 0x4802;  // src: GUESS (low)
    if ((waterFlags & 0x40) != 0)
        typeKey = (((*(unsigned*)(&obj->vertexDesc) >> 0x16) & 0x3C) != 0) + 0x4806;
    void** entrySlot = (void**)&this->simpleRenderPassList;  // src: GUESS (medium)
    Struct_14152d0a0_entry* entry = (Struct_14152d0a0_entry*)*entrySlot;  // src: GUESS (medium)
    int flagKey = typeKey;  // src: GUESS (medium)
    if ((waterFlags & 0x4000) != 0)
        flagKey = typeKey | 0x100;
    Struct_14152d0a0_entry* resolved = entry;  // src: GUESS (medium)
    int finalKey = flagKey + 0x5C000071;  // src: GUESS (medium)
    if (entry && entry->passEnum != finalKey) {
        BSShaderProperty_RenderPassArray_Clear(entrySlot);  // src: GUESS (low)
        resolved = (Struct_14152d0a0_entry*)*entrySlot;
    }
    if (!resolved)
        BSShaderProperty_RenderPassArray_Add(entrySlot, (BSShader*)BSWaterShader_pInstance, this, obj, finalKey, false, 0, 0, 0, 0);  // src: GUESS (low)
    return entrySlot;  // src: GUESS (low)
}
