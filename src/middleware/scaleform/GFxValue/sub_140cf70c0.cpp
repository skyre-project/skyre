// name: GArrayDataBase<GFxValue>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x18-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf70c0: array resize/reallocate (0x18-byte elements, MM allocator at DAT_143275ae0; a3==0 frees).
#include "types/GMemoryHeap.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// GFxValue in sub_140cf70c0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140cf70c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf70c0_a1 {
    long long elements;                    // 00  src: GUESS (medium)
    long long elementCount;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf70c0_a1) == 0x18, "Struct_140cf70c0_a1 layout");
}
extern "C" void GFxValue_GFxValue_copy(void* dst, void* src);  // 140cf4240
extern "C" void GFxValue_ReleaseManagedValue(void* elem);  // 140cf6e60
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf70c0(Struct_140cf70c0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->elements;
    if (newCapacity == 0) {
        if (unk00) {
            char* mm = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)unk00);
            self->elements = 0;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
    int flag = 2;
    char* mm = (char*)GMemory_pGlobalHeap;
    unsigned long long byteCount = 0x18 * unk10;
    long long newData;
    if (unk00 == 0) {
        newData = (long long)((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, byteCount, &flag);
    } else {
        unsigned long long index = 0;
        newData = (long long)((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, byteCount, &flag);
        if (self->elementCount) {
            long long offset = 0;
            do {
                GFxValue_GFxValue_copy((void*)(offset + newData), (void*)(offset + self->elements));
                clib::GFxValue* oldElement = (clib::GFxValue*)(offset + self->elements);
                if ((oldElement->type & 0x40) != 0)
                    GFxValue_ReleaseManagedValue(oldElement);
                ++index;
                offset += 0x18;
            } while (index < (unsigned long long)self->elementCount);
        }
        mm = (char*)GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)self->elements);
    }
    self->elements = newData;
    self->capacity = unk10;
}
