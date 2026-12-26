// BSDistantTreeShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDistantTreeShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSDistantTreeShaderProperty.cpp.
#include "types/BSSpinLockState.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include "types/BSDistantTreeShaderProperty.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char DAT_141b48c48[];
extern "C" void __cdecl NiPointer_InitNull(void* p);  // 14024da60
extern "C" void __cdecl NiPointer_Release_b29d0(void* p);  // 1401b29d0
extern "C" void BSShaderProperty_RenderPassArray_Clear(void* p);  // 1414e77f0
extern "C" char* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// sub_141558a80  name: BSDistantTreeShaderProperty::BSDistantTreeShaderProperty  // src: LE_MAP (??0BSDistantTreeShaderProperty@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSDistantTreeShaderProperty ctor: base init, vtable, +0x90 slot setup, field init, refcount release of old +0x90 object.
BSDistantTreeShaderProperty* BSDistantTreeShaderProperty::Construct_141558a80() {
    SKD_FN(141558a80);
    NiRefObject* refObj;  // src: GUESS (medium)
    this->Construct();
    (*(void**)(this)) = BSDistantTreeShaderProperty_vftable;
    EHVectorConstructorIterator(&this->instancesA, 8, 1, NiPointer_InitNull, NiPointer_Release_b29d0);
    this->depthRenderPassList = 0;
    this->unkA8 = 0;
    // +0x88 is a 32-bit store of the constant 0x4B
    this->instanceCount = 0x4B;
    // +0x90 slot holds a refcounted pointer; released below if non-null
    refObj = (NiRefObject*)*(volatile long**)&this->instancesA;
    if (refObj) {
        this->instancesA = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    this->depthRenderPass = 0;
    return this;
}

// sub_141558b40  name: BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty  // src: GUESS (confidence: medium) (resets vtable, releases +0x90 refcounted member, locks render context, destroys +0xA0 member, calls )
// Teardown of BSDistantTreeShaderProperty: release +0x90 refcount, locked member dtor, array dtor, base dtor tail.
void** BSDistantTreeShaderProperty::Destruct() {
    SKD_FN(141558b40);
    *(void***)this = (void**)BSDistantTreeShaderProperty_vftable;
    NiRefObject* refObj = (NiRefObject*)*(volatile long**)&this->instancesA;  // src: GUESS (medium) (refcounted object at +0x90)
    if (refObj) {
        *(void**)&this->instancesA = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    BSSpinLockState* lockState = (BSSpinLockState*)BSGraphics_GetThreadRenderContext();  // src: GUESS (medium) (per-thread lock context)
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (current thread id)
    _mm_lfence();
    if ((DWORD)lockState->owningThread == threadId) {
        _InterlockedIncrement((volatile long*)&lockState->lockCount);
    } else {
        unsigned spinCount = 0;  // src: GUESS (low) (retry counter before giving up)
        DWORD sleepMs;  // src: GUESS (low) (sleep duration between retries)
        if (_InterlockedCompareExchange((volatile long*)&lockState->lockCount, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&lockState->lockCount, 1, 0)) {
            LABEL_8:
                ++spinCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange((volatile long*)&lockState->lockCount, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_8;
                }
            }
            _mm_lfence();
        }
        lockState->owningThread = threadId;
        _mm_sfence();
    }
    BSShaderProperty_RenderPassArray_Clear(&this->depthRenderPassList);
    _mm_lfence();
    if ((DWORD)lockState->owningThread == GetCurrentThreadId()) {
        if ((DWORD)lockState->lockCount == 1) {
            lockState->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockState->lockCount);
        }
    }
    BSShaderProperty_RenderPassArray_Clear(&this->depthRenderPassList);
    CRT_EHVectorDestructorIterator(&this->instancesA, 8, 1, NiPointer_Release_b29d0);
    return (void**)this->DestroyMembers();
}
