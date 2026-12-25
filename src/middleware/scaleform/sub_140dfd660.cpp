// name: GFxTextFormatPtrWrapper<GFxTextFormat>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926, 1 matched callees agree; declared GFxTextFormatPtrWrapper<GFxTextFormat> & GFxTextFormatPtrWrapper<GFxTextFormat>::operator=(GFxTextFormatPtrWrapper<GFxTextFormat> const &))
// sub_140dfd660 -- intrusive refcounted pointer assignment (non-atomic); on last release run dtor helper then free via allocator vtbl+0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void** DAT_143275ae0;
// Refcounted pointer assignment: retain new target, release old one.
extern "C" int** sub_140dfd660(int** self /* src: GUESS (medium) pointer slot being assigned */, int** src /* src: GUESS (high) */) {
    int* n = *src;  // src: GUESS (medium) new target being retained
    if (n) ++*n;
    int* o = *self;  // src: GUESS (medium) old target being released
    if (o && --*o == 0) {
        GFxTextFormat_dtor(o);
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, o);  // GMemoryHeap::Free (slot 0x60)
        *self = n;
        return self;
    }
    *self = n;
    return self;
}
