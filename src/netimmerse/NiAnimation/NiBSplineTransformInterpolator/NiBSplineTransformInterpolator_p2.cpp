// NiBSplineTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineTransformInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineTransformInterpolator.cpp.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "types/NiBSplineTransformInterpolator.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
struct NiBSplineInterpolator;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" const float DAT_1420cf250;
extern "C" const float DAT_1420cf254;
extern "C" const float DAT_1420cf258;
extern "C" float DAT_14331dde8[4];
extern "C" const float DAT_141a53380;
extern "C" NiBSplineInterpolator* NiBSplineInterpolator_ctor(NiBSplineInterpolator* self, NiBSplineData* a2, NiBSplineBasisData* a3);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a58a80[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#define F(T, o) (*(T*)(d + (o)))
namespace {
// Saves the current alloc tag and restores it when the scope exits.
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
// Raw 0x60-byte NiBSplineTransformInterpolator storage; fields are written by offset.
struct Obj {
    char d[0x60];
    static void* operator new(size_t n) {
        // Lazily initialise the heap manager on first use.
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiBSplineInterpolator_ctor((NiBSplineInterpolator*)this, 0, 0);
        F(void*, 0) = vtbl_141a58a80;
        F(float, 0x30) = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        F(float, 0x34) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        F(float, 0x38) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_ps((float*)(d + 0x3c), _mm_loadu_ps(g_NiQuaternion));
        F(float, 0x4c) = kFloat_NegMax_copy4;
        F(unsigned, 0x50) = 0xffff;
        F(unsigned, 0x54) = 0xffff;
        F(unsigned, 0x58) = 0xffff;
    }
};
}
namespace {
struct TagScope_140f7bd60 {
    unsigned old;
    TagScope_140f7bd60(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f7bd60() { core1_tlsAllocTag = old; }
};
struct Obj_140f7bd60 {
    union {
        NiBSplineTransformInterpolator interp;
    };  // in a union: only the constructor called below runs
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj_140f7bd60() {
        NiBSplineInterpolator_ctor((NiBSplineInterpolator*)this, 0, 0);
        (*(void**)this) = vtbl_141a58a80;
        interp.transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        interp.transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        interp.transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        // the four floats at 3C..48 are initialised with one 128-bit store
        _mm_storeu_ps(&interp.transformValueRotateW, _mm_loadu_ps(g_NiQuaternion));
        interp.transformValueScale = kFloat_NegMax_copy4;
        interp.transCPHandle = 0xffff;
        interp.rotCPHandle = 0xffff;
        interp.scaleCPHandle = 0xffff;
    }
};
}

// sub_140f7b600  name: NiBSplineTransformInterpolator::NiBSplineTransformInterpolator  // src: GUESS (confidence: high) (0x60-byte object allocated, base ctor called, vtable and transform defaults written, returned)
// sub_140f7b600: cloned from sub_140f7bd60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f7b600: NiBSplineTransformInterpolator factory: under alloc-tag scope 0x3f allocate 0x60 bytes, run base ctor(0,0) and init transform defaults; returns object or null.
void* NiBSplineTransformInterpolator::Construct_140f7b600() {
    SKD_FN(140f7b600);
    TagScope g(0x3f);
    return new Obj;
}

// sub_140f7bd60  name: NiBSplineTransformInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object under tag 0x3f, runs ctor with defaults, returns it)
// sub_140f7bd60: NiBSplineTransformInterpolator factory: under alloc-tag scope 0x3f allocate 0x60 bytes, run base ctor(0,0) and init transform defaults; returns object or null.
// static
void* NiBSplineTransformInterpolator::Create() {
    SKD_FN(140f7bd60);
    TagScope_140f7bd60 g(0x3f);
    return new Obj_140f7bd60;
}
