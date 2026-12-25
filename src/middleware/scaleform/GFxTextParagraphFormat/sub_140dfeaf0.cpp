// name: GFxTextParagraphFormat::FreeTabStops  // src: SCALEFORM_SDK (called from a matched function 1.000; declared void GFxTextParagraphFormat::FreeTabStops(void))
// sub_140dfeaf0 -- release: calls vtable slot 0x60 on global object DAT_143275ae0 with this->field8, then nulls it.
#include "types/GFxTextParagraphFormat.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140dfeaf0(GFxTextParagraphFormat* self) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pTabStops);
    self->pTabStops = 0;
}
