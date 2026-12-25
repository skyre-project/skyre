// BSProceduralLightningController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralLightningController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSProceduralLightningController.cpp.
#include "types/MemoryManager.h"
#include "types/NiBlendFloatInterpolator.h"
#include "types/NiBlendBoolInterpolator.h"
#include "types/BSProceduralLightningController.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiBlendFloatInterpolator* NiBlendFloatInterpolator_ctor_689d0(void* a1, ...);  // 140f689d0
extern "C" NiBlendBoolInterpolator* NiBlendBoolInterpolator_ctor_72bc0(void* self, ...);  // 140f72bc0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ObjA {
    char pad[0x50];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline ObjA(unsigned char b, float f, unsigned char c) {
        NiBlendFloatInterpolator_ctor_689d0(this, (unsigned int)b, f, (unsigned int)c);
    }
};

struct ObjB {
    char pad[0x50];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline ObjB(unsigned char b, float f, unsigned char c) {
        NiBlendBoolInterpolator_ctor_72bc0(this, (unsigned int)b, f, (unsigned int)c);
    }
};

}

// sub_140ffd910  name: BSProceduralLightningController::CreateBlendInterpolator  // src: COMMONLIB (vtable slot 0x39: NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_index = 0, bool a_managerControlled = false, bool a_accumulateAnimations = false, float a_weightThreshold = 0.0f, std::uint8_t a_arraySize = 2) const override)
// Conditional factory allocation for 0x50-byte objects
NiBlendInterpolator* BSProceduralLightningController::CreateBlendInterpolator(unsigned short index /* src: GUESS (medium) */, bool managerControlled /* src: GUESS (medium) */, bool a4, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140ffd910);
    // Index 0-1 selects the bool blend object; 2-8 the float blend object; above 8 is unsupported
    if (index > 1u) {
        if (index <= 8u)
            return (NiBlendInterpolator*)(new ObjA(managerControlled, weightThreshold, arraySize));
        return nullptr;
    }
    return (NiBlendInterpolator*)(new ObjB(managerControlled, weightThreshold, arraySize));
}
