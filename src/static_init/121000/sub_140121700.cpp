// name: GRefCountBase<GFile,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of GRefCountImplCore; 71 of 71 other sourced functions in this slot have the name)
// Destroys a 16-byte Scaleform object and, if asked to, frees its memory.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

struct HeapObject {
    void* vtbl;   // 00
    void* unk08;  // 08
};
static_assert(sizeof(HeapObject) == 0x10, "HeapObject layout");

extern "C" void GRefCountImplCore_dtor_f3100(HeapObject* self);  // 140cf3100: its destructor
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80: operator delete(void*, size_t)
extern "C" GMemoryHeap* DAT_143275ae0;                          // the global Scaleform heap

extern "C" HeapObject* sub_140121700(HeapObject* self, unsigned char flags) {
    enum { kFreeMemory = 1, kGlobalDelete = 4 };

    GRefCountImplCore_dtor_f3100(self);
    if (flags & kFreeMemory) {
        if (flags & kGlobalDelete)
            crt_global_delete(self, sizeof(HeapObject));
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
    }
    return self;
}
