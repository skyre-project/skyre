#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eaaea0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eaaea0_array {
    long long unk00;                    // 00
    long long count;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long entries;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eaaea0_array) == 0x20, "Struct_140eaaea0_array layout");
}
// name: GArrayPagedBase<GFxGlyphFitter::ContourType, 4, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::ContourType,4,16,GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType,2> >::ClearAndRelease(void))
// sub_140eaaea0: destroy-and-free dynamic array (reverse element release via global vtbl+0x60), then zero header
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140eaaea0(Struct_140eaaea0_array* array /* src: GUESS (medium) */) {
    long long count = array->count;  // src: GUESS (high) (array[1] is the element count)
    if (count) {
        long long* elem = (long long*)(array->entries + 8 * (count - 1));  // src: GUESS (medium)
        do {
            --array->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*elem));
            elem--;
        } while (array->count);
        long long data = array->entries;  // src: GUESS (medium)
        array->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)data);
    }
    array->unk10 = 0;
    array->count = 0;
    array->unk00 = 0;
    array->entries = 0;
    return 0;
}
