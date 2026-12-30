// name: GArrayDataBase<GPtr<GFxASCharacter>>::Reserve_140ddafb0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddafb0: resize-or-free array helper via allocator vtable (+0x58 realloc, +0x60 free, +0x70 alloc-with-flag); a1[0]=data, a1[2]=capacity.
#include "types/Struct_140ddafb0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140ddafb0(Struct_140ddafb0* self, Struct_140ddafb0* pheapAddr /* src: GUESS (medium) */, unsigned __int64 newCapacity /* src: GUESS (medium) */) {
    __int64 unk00 = self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)(unk00));
            self->entries = 0;
        }
        self->entryCapacity = 0;
        return;
    }
    void* o = GMemory_pGlobalHeap;
    unsigned __int64 unk10 = (newCapacity + 3) & ~(unsigned __int64)3;
    unsigned __int64 byteCount = 8 * unk10;
    if (unk00) {
        self->entries = (__int64)((GMemoryHeap*)o)->vtbl->Realloc((GMemoryHeap*)o, (void*)unk00, byteCount);
        self->entryCapacity = unk10;
        return;
    }
    int allocInfo = 2;
    self->entries = (__int64)((GMemoryHeap*)o)->vtbl->AllocAutoHeap_E((GMemoryHeap*)o, pheapAddr, byteCount, &allocInfo);
    self->entryCapacity = unk10;
}
