// name: GFxTextParagraph::SetFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778, 1 matched callees agree; declared void GFxTextParagraph::SetFormat(GFxTextParagraphFormat const *))
// sub_140e453f0: swap refcounted pointer at this+0x18 (AddRef new, release old), bump word at +0x44
#include "skd_ints.h"
#include "types/GFxTextParagraph.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e453f0(GFxTextParagraph* self /* src: GUESS (high) */, uint32_t* newRef /* src: GUESS (medium) */) {
    uint32_t* oldRef;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low)
    if (newRef)
        ++*newRef;
    oldRef = (uint32_t*)(self->pFormat);
    if (oldRef) {
        if (--*oldRef == 0) {
            GFxTextParagraphFormat_FreeTabStops((char*)oldRef);
            GMemoryHeap* o = GMemory_pGlobalHeap;  // src: GUESS (low)
            result = ((long long (*)(void*, void*))o->vtbl->Free)(o, oldRef);
        }
    }
    (*(void**)&self->pFormat) = newRef;
    // +0x44 falls in the _pad_40 region of the header; it is accessed as a 16-bit counter here
    ++self->ModCounter;
    return result;
}
