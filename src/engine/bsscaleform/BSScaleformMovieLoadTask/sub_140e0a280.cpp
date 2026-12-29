// name: GArrayDataBase::Reserve  // src: GUESS (confidence: high) (rounds the capacity up to four, reallocates the array of 8-byte elements, frees it for zero)
#include "types/ScaleformByteBuffer.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
// buffer[0] holds the block pointer and buffer[2] its capacity in elements.
extern "C" void sub_140e0a280(ScaleformByteBuffer* buffer /* src: GUESS (medium) */, ScaleformByteBuffer* hint /* src: GUESS (low) */, s64 count /* src: GUESS (medium) */) {
    __int64 data = (long long)buffer->data;  // src: GUESS (medium)
    unsigned __int64 capacity;  // src: GUESS (medium)
    if (count == 0) {
        capacity = 0;
        if (data) {
            // free path: release the existing block through the allocator vtable
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(data));
            buffer->data = 0;
            buffer->size = 0;
            return;
        }
    } else {
        // round the element count up to a multiple of 4
        capacity = (count + 3) & 0xFFFFFFFFFFFFFFFCULL;
        __int64 byteSize = 8 * capacity;  // src: GUESS (medium)
        if (data) {
            // existing block: reallocate in place
            *(long long*)&buffer->data = ((__int64 (*)(void*, __int64, __int64))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, data, byteSize);
            buffer->size = capacity;
            return;
        }
        int allocFlags = 0x102;  // src: GUESS (low)
        *(long long*)&buffer->data = ((__int64 (*)(void*, __int64, __int64, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(GMemory_pGlobalHeap, (__int64)hint, byteSize, &allocFlags);
    }
    buffer->size = capacity;
}
