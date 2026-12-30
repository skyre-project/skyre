// NiTCBFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTCBFloatKey.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTCBFloatKey.cpp.
#include "types/NiTCBFloatKey.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140f94270_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94270_block {
    unsigned long long elementCount;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f94270_block) == 0x10, "Struct_140f94270_block layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void __cdecl sub_140f94820(void* p);
extern "C" void __cdecl EmptyFunction_94830(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_140f94270  name: NiTCBFloatKey::CreateArray  // src: FO4_PDB (?CreateArray@NiTCBFloatKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// static
void* NiTCBFloatKey::CreateArray(unsigned int elementCount /* src: GUESS (high) */) {
    SKD_FN(140f94270);
    unsigned long long overflowHi;  // src: GUESS (medium) (high half of 128-bit product)
    unsigned long long productLo = _umul128(elementCount, 0x1cULL, &overflowHi);  // src: GUESS (medium) (low half of product)
    unsigned long long dataBytes = overflowHi ? 0xFFFFFFFFFFFFFFFFULL : productLo;  // src: GUESS (medium) (saturated byte count)
    unsigned long long allocBytes = dataBytes + 8;  // src: GUESS (medium) (data plus count header)
    if (allocBytes < dataBytes)
        allocBytes = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f94270_block* block = (Struct_140f94270_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium) (raw allocation)
    if (!block)
        return nullptr;
    block->elementCount = elementCount;  // store count in header
    void* elements = &block->keys;  // src: GUESS (medium) (array begins after header)
    try {
        EHVectorConstructorIterator(elements, 0x1cULL, elementCount, sub_140f94820, EmptyFunction_94830);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return elements;  // src: GUESS (low)
}
