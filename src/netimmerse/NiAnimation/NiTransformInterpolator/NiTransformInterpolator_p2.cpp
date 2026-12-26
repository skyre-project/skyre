// NiTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTransformInterpolator.cpp.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiTransformInterpolator.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiKeyBasedInterpolator;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" const float DAT_1420cf250;
extern "C" const float DAT_1420cf254;
extern "C" const float DAT_1420cf258;
extern "C" float DAT_14331dde8[4];
extern "C" NiKeyBasedInterpolator* NiKeyBasedInterpolator_ctor(NiKeyBasedInterpolator*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a53ea0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x48];
    static void* operator new(size_t n)  // src: GUESS (medium) allocation size 0x48
    {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiKeyBasedInterpolator_ctor((NiKeyBasedInterpolator*)this);
        *(void**)d = vtbl_141a53ea0;
        ((NiTransformInterpolator*)d)->transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        ((NiTransformInterpolator*)d)->transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        ((NiTransformInterpolator*)d)->transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_ps((float*)&((NiTransformInterpolator*)d)->transformValueRotateW, _mm_loadu_ps(g_NiQuaternion));
        ((NiTransformInterpolator*)d)->data = nullptr;
        *(unsigned*)&((NiTransformInterpolator*)d)->lastTransIdx = 0;
        ((NiTransformInterpolator*)d)->lastScaleIdx = 0;
        ((NiTransformInterpolator*)d)->pose = 0;
        _ReadWriteBarrier();  // publish defaults before sentinel writes
        *(unsigned*)&((NiTransformInterpolator*)d)->transformValueTranslate.x = 0xff7fffffu;  // -FLT_MAX sentinel
        *(unsigned*)&((NiTransformInterpolator*)d)->transformValueRotateX = 0xff7fffffu;
        *(unsigned*)&((NiTransformInterpolator*)d)->transformValueScale = 0xff7fffffu;
    }
};
}

// sub_140f64340  name: NiTransformInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte object under tag 0x3f, runs ctor with transform defaults, returns it)
// sub_140f64340: NiTransformInterpolator factory: under alloc-tag scope 0x3f allocate 0x48 bytes, run base ctor and init the transform defaults (invalid-float sentinels); returns object or null.
// static
void* NiTransformInterpolator::Create() {
    SKD_FN(140f64340);
    TagScope g(0x3f);  // src: GUESS (medium) RAII restore of alloc tag
    return new Obj;
}
