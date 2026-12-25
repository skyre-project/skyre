// name: GFxTextParagraphFormat::CopyTabStops  // src: SCALEFORM_SDK (called from a matched function 0.846; declared void GFxTextParagraphFormat::CopyTabStops(unsigned int const *))
// sub_140dfe500: (re)allocate a count-prefixed u32 buffer at self+8 to hold param_2's payload, copy it (memcpy of count*4 bytes); null-arg frees the buffer.
#include "types/GMemoryHeap.h"
#include "types/GFxTextParagraphFormat.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143275ae0;
extern "C" void crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
// +8 is the buffer slot here (the header's refCount name at 0x08 does not apply to this path)
extern "C" void sub_140dfe500(GFxTextParagraphFormat* self /* src: GUESS (medium) */, unsigned int* payload /* src: GUESS (medium) */) {
    if (payload != 0) {
        unsigned int* buffer = (unsigned int*)self->pTabStops;  // src: GUESS (medium) count-prefixed buffer at +8
        unsigned int count = *payload;  // src: GUESS (medium) element count, first dword of payload
        if (buffer == 0 || *buffer != count) {
            // reallocate: free old buffer, then allocate (count + 1) dwords
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, buffer);
            self->pTabStops = 0;
            buffer = (unsigned int*)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Alloc_A((GMemoryHeap*)GMemory_pGlobalHeap, (unsigned long long)(count + 1) << 2, 0);
            self->pTabStops = buffer;
            *buffer = count;
            buffer = (unsigned int*)self->pTabStops;
        }
        crt_memcpy(buffer + 1, payload + 1, (unsigned long long)count << 2);
        return;
    }
    // null payload: release the buffer
    ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, self->pTabStops);
    self->pTabStops = 0;
}
