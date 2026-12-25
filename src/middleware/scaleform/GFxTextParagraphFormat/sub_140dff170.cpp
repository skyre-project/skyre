// name: GFxTextParagraphFormat::InitByDefaultValues  // src: SCALEFORM_SDK (called from a matched function 0.978; declared void GFxTextParagraphFormat::InitByDefaultValues(void))
// sub_140dff170 -- free an owned buffer: clear +0x10/+0x18, keep flag bits 0x7940 and set bit 0, free the buffer at +8
// through the allocator (vtable +0x60), null it, clear flag bit 6.
#include "types/GFxTextParagraphFormat.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140dff170(GFxTextParagraphFormat* self) {
    *(unsigned long long*)&self->BlockIndent = 0;
    self->RightMargin = 0;
    self->PresentMask = (unsigned short)((self->PresentMask & 0x7940) | 1);
    // free the owned buffer (GMemoryHeap::Free, vtable slot 0x60)
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pTabStops);
    self->pTabStops = 0;
    self->PresentMask = (unsigned short)(self->PresentMask & 0xffbf);
}
