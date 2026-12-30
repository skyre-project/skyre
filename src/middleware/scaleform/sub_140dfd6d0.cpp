// name: GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919; declared GFxTextFormatPtrWrapper<GFxTextParagraphFormat> & GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::operator=(GFxTextFormatPtrWrapper<GFxTextParagraphFormat> const &))
// sub_140dfd6d0 -- intrusive refcounted pointer assignment; on last release free the buffer at +8, null it, free object.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfd6d0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd6d0_oldObj {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfd6d0_oldObj) == 0x10, "Struct_140dfd6d0_oldObj layout");
}
extern "C" void** DAT_143275ae0;
extern "C" int** sub_140dfd6d0(int** self /* src: GUESS (medium) */, int** newRef /* src: GUESS (medium) */) {
    int* newObj = *newRef;  // src: GUESS (medium)
    if (newObj) ++*newObj;
    Struct_140dfd6d0_oldObj* oldObj = (Struct_140dfd6d0_oldObj*)*self;  // src: GUESS (medium)
    // last release: free the buffer at +8, clear it, then free the object
    if (oldObj && --*(int*)oldObj == 0) {
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, oldObj->buffer);
        ((int*)oldObj)[2] = 0;
        ((int*)oldObj)[3] = 0;
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, oldObj);
        *self = newObj;
        return self;
    }
    *self = newObj;
    return self;
}
