#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eaaf30_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eaaf30_array {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long buffer;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140eaaf30_array) == 0x20, "Struct_140eaaf30_array layout");
}
// name: GArrayPagedBase<GFxGlyphFitter::VertexType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::VertexType,6,16,GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType,2> >::ClearAndRelease(void))
// Clears a pointer array: releases each element via allocator vfunc +0x60, frees the buffer, zeroes the header.
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140eaaf30(Struct_140eaaf30_array* array /* src: GUESS (medium) */) {
    ptrdiff_t count = array->count;  // src: GUESS (medium) element count stored at +0x8
    if (count) {
        __int64* elem = (__int64*)array->buffer + (count - 1);  // src: GUESS (medium) last element first
        do {
            --array->count;
            GMemoryHeap* alloc = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator singleton
            alloc->vtbl->Free(alloc, (void*)(*elem));
            elem--;
        } while (array->count);
        __int64 buffer = array->buffer;  // src: GUESS (medium) element buffer at +0x18
        array->count = -1;
        GMemoryHeap* alloc2 = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator singleton
        alloc2->vtbl->Free(alloc2, (void*)buffer);
    }
    array->unk10 = 0;
    array->count = 0;
    array->unk00 = 0;
    array->buffer = 0;
    return 0;
}
