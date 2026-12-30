// name: GArrayDataBase<GRangeData<void*>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x18-byte ranges for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vtable-dispatched allocate/free of a 0x18-byte-per-entry array with 4-element rounding.
#include "types/Struct_140d990a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d990a0(Struct_140d990a0* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->ranges;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 0x18 * unk10;
        if (unk00) {
            void* al = GMemory_pGlobalHeap;
            void* r = ((GMemoryHeap*)al)->vtbl->Realloc((GMemoryHeap*)al, unk00, byteCount);
            self->ranges = r;
            self->rangeCapacity = (void*)unk10;
            return;
        }
        int allocInfo = 2;
        void* al = GMemory_pGlobalHeap;
        void* r = ((GMemoryHeap*)al)->vtbl->AllocAutoHeap_E((GMemoryHeap*)al, pheapAddr, byteCount, &allocInfo);
        self->ranges = r;
        self->rangeCapacity = (void*)unk10;
        return;
    }
    unk10 = 0;
    if (unk00) {
        void* al = GMemory_pGlobalHeap;
        ((GMemoryHeap*)al)->vtbl->Free((GMemoryHeap*)al, unk00);
        self->ranges = 0;
        self->rangeCapacity = 0;
        return;
    }
    self->rangeCapacity = (void*)unk10;
}
