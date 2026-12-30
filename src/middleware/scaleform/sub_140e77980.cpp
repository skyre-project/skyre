#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: GArrayDataBase<GFxTextHighlightDesc, GAllocatorGH<GFxTextHighlightDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.880; declared void GArrayDataBase<GFxTextHighlightDesc,GAllocatorGH<GFxTextHighlightDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e77980: resize-or-free a buffer via the global allocator vtable (ptr at +0, count at +0x10)

namespace {
// Struct_140e77980_buffer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77980_buffer {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e77980_buffer) == 0x18, "Struct_140e77980_buffer layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e77980(Struct_140e77980_buffer* buffer /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned long long requestedCount /* src: GUESS (medium) */) {
    void* oldPtr = buffer->entries;  // src: GUESS (medium)
    unsigned long long roundedCount;  // src: GUESS (medium)
    if (!requestedCount) {
        roundedCount = 0;
        if (oldPtr) {
            void* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)allocator)->vtbl->Free((GMemoryHeap*)allocator, oldPtr);
            buffer->entries = 0;
            buffer->capacity = 0;
            return;
        }
    } else {
        void* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
        // round the element count up to a multiple of 4
        roundedCount = (requestedCount + 3) & ~3ULL;
        if (oldPtr) {
            buffer->entries = ((GMemoryHeap*)allocator)->vtbl->Realloc((GMemoryHeap*)allocator, oldPtr, roundedCount << 6);
            buffer->capacity = (void*)roundedCount;
            return;
        }
        int statId = 2;  // src: GUESS (low)
        buffer->entries = ((GMemoryHeap*)allocator)->vtbl->Alloc_A((GMemoryHeap*)allocator, roundedCount << 6, &statId);
    }
    buffer->capacity = (void*)roundedCount;
}
