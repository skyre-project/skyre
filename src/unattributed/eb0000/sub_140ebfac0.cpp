// name: AllocWideCharBuffer  // src: GUESS (confidence: low) (allocates 2*count bytes via MM singleton, stores pointer to *out, returns count or 0)
// sub_140ebfac0: allocate 2*count bytes from MM singleton (saturating), store ptr to *out, return count or 0
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_140ebfac0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebfac0_out {
    void* allocated;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ebfac0_out) == 0x8, "Struct_140ebfac0_out layout");
}

// Opaque_140ebfac0_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfac0_allocated;

// Opaque_140ebfac0_reserved: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140ebfac0_reserved;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned int sub_140ebfac0(Opaque_140ebfac0_reserved* reserved /* src: GUESS (low) */, unsigned int count /* src: GUESS (high) */, Struct_140ebfac0_out* out /* src: GUESS (medium) */) {
    unsigned long long hi;  // src: GUESS (medium) (high half of 64x64 product)
    unsigned long long lo = _umul128(2, count, &hi);  // src: GUESS (medium) (low half of product)
    // saturate to all-ones if the doubled size overflows 64 bits
    unsigned long long size = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium) (byte count to request)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140ebfac0_allocated* allocated = (Opaque_140ebfac0_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium)
    out->allocated = allocated;
    return allocated ? count : 0;
}
