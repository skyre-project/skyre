// name: GArrayDataBase_Reserve_8_14118f7e0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118f7e0: cloned from sub_140ddafb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14118f7e0: resize-or-free array helper via allocator vtable (+0x58 realloc, +0x60 free, +0x70 alloc-with-flag); a1[0]=data, a1[2]=capacity.
#include "types/Struct_14118f7e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_14118f7e0(Struct_14118f7e0* object /* src: GUESS (low) */, Struct_14118f7e0* heapOwner /* src: GUESS (medium) */, unsigned __int64 newCapacity /* src: GUESS (medium) */) {
    __int64 unk00 = object->items;
    if (newCapacity == 0) {
        if (unk00) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)(unk00));
            object->items = 0;
        }
        object->capacity = 0;
        return;
    }
    void* o = GMemory_pGlobalHeap;
    unsigned __int64 unk10 = (newCapacity + 3) & ~(unsigned __int64)3;
    unsigned __int64 byteCount = 8 * unk10;
    if (unk00) {
        object->items = (__int64)((GMemoryHeap*)o)->vtbl->Realloc((GMemoryHeap*)o, (void*)unk00, byteCount);
        object->capacity = unk10;
        return;
    }
    int allocInfo = 2;
    object->items = (__int64)((GMemoryHeap*)o)->vtbl->AllocAutoHeap_E((GMemoryHeap*)o, heapOwner, byteCount, &allocInfo);
    object->capacity = unk10;
}
