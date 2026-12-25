// name: GStringBuffer::Resize  // src: SCALEFORM_SDK (identical code 1.000; declared void GStringBuffer::Resize(unsigned __int64))
// sub_140cff340 -- string/buffer reserve+terminate: grow (aligned) if n >= capacity, set length n, NUL-terminate
#include "types/GStringBuffer.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140cff340(GStringBuffer* self, unsigned long long length /* src: GUESS (medium) */) {
    // Grow only when the requested length does not fit in the current capacity (self[2]).
    if (self->BufferSize <= length) {
        unsigned long long alignment = self->GrowSize;  // src: GUESS (medium) (power-of-two mask source)
        // Round the required size up to the alignment boundary.
        unsigned long long capacity = (length + alignment) & ~(alignment - 1);  // src: GUESS (medium) (aligned capacity)
        self->BufferSize = capacity;
        unsigned long long newBuffer;  // src: GUESS (medium) (result of the allocation call)
        if (self->pData == nullptr) {
            // No buffer yet: allocate through the object at self[5].
            GMemoryHeap* allocator = self->pHeap;  // src: GUESS (medium) (allocator object)
            newBuffer = (**(unsigned long long (**)(void*, unsigned long long, int))(*(char**)allocator + 0x50))(allocator, capacity, 0);
        } else {
            // Existing buffer: reallocate through the global allocator.
            newBuffer = (**(unsigned long long (**)(void*, unsigned long long, unsigned long long))(*(char**)GMemory_pGlobalHeap + 0x58))(GMemory_pGlobalHeap, (unsigned long long)self->pData, capacity);
        }
        *(unsigned long long*)&self->pData = newBuffer;
    }
    // Clear the flag byte at slot 4 before recording the new length.
    self->LengthIsSize = 0;
    self->Size = length;
    if (self->pData != nullptr) *(unsigned char*)((unsigned long long)self->pData + length) = 0;  // NUL-terminate at the new length
}
