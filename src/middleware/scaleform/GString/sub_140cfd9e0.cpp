// name: GString::AllocData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.948; declared GString::DataDesc * GString::AllocData(GMemoryHeap *,unsigned __int64,unsigned __int64))
// Alloc-or-sentinel helper: vtable+0x50 allocate with header init when a3!=0, else interlocked bump and return static block.
#include "types/GString.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfd9e0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd9e0_block {
    unsigned long long lengthAndFlags;           // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cfd9e0_block) == 0x10, "Struct_140cfd9e0_block layout");
}

extern "C" char DAT_1420cce00[];
extern "C" volatile long DAT_1420cce08;

extern "C" char* sub_140cfd9e0(GString* ctx /* src: GUESS (low) */, GMemoryHeap* allocator /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long flags /* src: GUESS (low) */) {
    Struct_140cfd9e0_block* block;  // src: GUESS (medium)
    if (size) {
        // allocator vtable slot 0x50 (index 10): allocate size + 0x10 bytes
        block = (Struct_140cfd9e0_block*)allocator->vtbl->Alloc_A(allocator, size + 0x10, 0);
        ((char*)block)[size + 0xC] = 0;
        block->lengthAndFlags = flags | size;
        block->refCount = 1;
    } else {
        // zero size: bump the shared sentinel refcount and return the static block
        _InterlockedExchangeAdd(&g_GString_data, 1);
        return Scaleform_String_NullData;
    }
    return (char*)block;  // src: GUESS (low)
}
