// name: GFxStyledText::SetDefaultParagraphFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 1 matched callees agree; declared void GFxStyledText::SetDefaultParagraphFormat(GFxTextParagraphFormat const *))
// Swaps the refcounted pointer at this+0x30 for newRef (AddRef new, release old, free old on last ref).
#include "skd_ints.h"
#include "types/GFxStyledText.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e45110(GFxStyledText* self /* src: GUESS (high) */, int* newRef /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (medium)
    if (newRef)
        ++*newRef;
    int* oldRef = (int*)self->pDefaultParagraphFormat;  // src: GUESS (medium)
    if (oldRef && --*oldRef == 0) {
        GFxTextParagraphFormat_FreeTabStops((char*)oldRef);
        result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, oldRef);
        *(void**)&self->pDefaultParagraphFormat = newRef;
        return result;
    }
    *(void**)&self->pDefaultParagraphFormat = newRef;
    return result;
}
