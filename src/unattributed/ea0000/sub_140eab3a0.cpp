// name: GArrayPagedBase<GFxGlyphFitter::ContourType, 4, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType, 2> >::allocatePage  // src: SCALEFORM_SDK (called from a matched function 0.842; declared void GArrayPagedBase<GFxGlyphFitter::ContourType,4,16,GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType,2> >::allocatePage(unsigned __int64))
#include "types/GMemoryHeap.h"
#include "types/Struct_140eab3a0.h"
#include "global_names.h"  // global names
struct Opaque_140eab3a0_newBuf;

// Opaque_140eab3a0_oldBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eab3a0_oldBuf;

// Opaque_140eab3a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eab3a0_result;
extern "C" void* DAT_143275ae0;
typedef void* (*ReallocFn)(void*, void*, unsigned __int64);
typedef void* (*AllocFn)(void*, void*, unsigned __int64, int*);
extern "C" long long sub_140eab3a0(Struct_140eab3a0* arr /* src: GUESS (low) */, size_t index /* src: GUESS (medium) */) {
    int allocHint;  // src: GUESS (low)
    Opaque_140eab3a0_newBuf* newBuf;  // src: GUESS (medium)
    // grow the buffer when the index reaches its capacity
    if (index >= arr->pageCapacity) {
        Opaque_140eab3a0_oldBuf* oldBuf = (Opaque_140eab3a0_oldBuf*)arr->pages;  // src: GUESS (medium)
        if (oldBuf) {
            newBuf = (Opaque_140eab3a0_newBuf*)(((void* (*)(void*, void*, unsigned long long))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Realloc)(GMemory_pGlobalHeap, oldBuf, 8 * arr->pageCapacity + 0x80));  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            allocHint = 2;
            newBuf = (Opaque_140eab3a0_newBuf*)(((void* (*)(void*, void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, arr, 0x80, &allocHint));  // class: GUESS (confidence: medium) (read, not recorded)
        }
        arr->pages = (unsigned long long)newBuf;
        arr->pageCapacity += 0x10;
    }
    allocHint = 2;
    Opaque_140eab3a0_result* result = (Opaque_140eab3a0_result*)((void* (*)(void*, void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, arr, 0x80, &allocHint);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    ((void**)arr->pages)[index] = result;
    ++arr->unk08;
    return (long long)result;
}
