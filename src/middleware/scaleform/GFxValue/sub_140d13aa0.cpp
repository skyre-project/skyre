// name: GArrayDataBase<GPtr<GASObject>, GAllocatorLH<GPtr<GASObject>, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GPtr<GASObject>,GAllocatorLH<GPtr<GASObject>,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d13aa0: cloned from sub_140ddafb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140d13aa0: resize-or-free array helper via allocator vtable (+0x58 realloc, +0x60 free, +0x70 alloc-with-flag); a1[0]=data, a1[2]=capacity.
#include "types/Struct_140d11e50.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d13aa0(Struct_140d11e50* self /* src: GUESS (medium) */, Struct_140d11e50* heapOwner /* src: GUESS (high) */, unsigned __int64 elemCount /* src: GUESS (high) */) {
    __int64 unk00 = (long long)self->entries;
    if (elemCount == 0) {
        if (unk00) {
            void* o = GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)(unk00));
            self->entries = 0;
        }
        self->entryCapacity = 0;
        return;
    }
    void* o = GMemory_pGlobalHeap;
    unsigned __int64 unk10 = (elemCount + 3) & ~(unsigned __int64)3;
    unsigned __int64 byteCount = 8 * unk10;
    if (unk00) {
        self->entries = ((GMemoryHeap*)o)->vtbl->Realloc((GMemoryHeap*)o, (void*)unk00, byteCount);
        self->entryCapacity = unk10;
        return;
    }
    int allocInfo = 2;
    self->entries = ((GMemoryHeap*)o)->vtbl->AllocAutoHeap_E((GMemoryHeap*)o, heapOwner, byteCount, &allocInfo);
    self->entryCapacity = unk10;
}
