// NiStepColorKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepColorKey.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiStepColorKey.cpp.
#include "types/NiStepColorKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140f92470_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f92470_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f92470_block) == 0x10, "Struct_140f92470_block layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void(__cdecl* ctor)(void*) /* src: GUESS (low) */, void(__cdecl* dtor)(void*) /* src: GUESS (low) */);
extern "C" void sub_140f92770(void* p /* src: GUESS (low) */);
extern "C" void EmptyFunction_92780(void* p /* src: GUESS (low) */);

// sub_140f92470  name: NiStepColorKey::CreateArray  // src: FO4_PDB (?CreateArray@NiStepColorKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// Allocates a 0x14-stride array of a1 elements with a leading count qword, constructs it, returns payload.
// static
void* NiStepColorKey::CreateArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f92470);
    try {
        unsigned long long n = count;  // src: GUESS (medium)
        unsigned long long hi;  // src: GUESS (high) (high half of 128-bit product)
        unsigned long long lo = _umul128(0x14, n, &hi);  // src: GUESS (medium) (low half of 128-bit product)
        unsigned long long size = hi ? ~0ULL : lo;  // src: GUESS (medium) (saturates on overflow)
        unsigned long long total = size + 8;  // src: GUESS (medium) (size plus count header)
        if (total < size)
            total = ~0ULL;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f92470_block* block = (Struct_140f92470_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, total, 0, 0);  // src: GUESS (medium)
        if (!block)
            return nullptr;
        block->count = n;
        void* payload = &block->keys;  // src: GUESS (medium) (element data after count header)
        EHVectorConstructorIterator(&block->keys, 0x14, n, sub_140f92770, EmptyFunction_92780);
        return payload;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
