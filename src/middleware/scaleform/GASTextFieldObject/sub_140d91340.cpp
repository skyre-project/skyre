// name: GASTextFieldObject::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.895, 1 matched callees agree; declared void GASTextFieldObject::Finalize_GC(void))
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" long long GASObject_Finalize_GC(Struct_140d125c0* self);
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d91340(Struct_140d125c0* self) {
    Struct_140d125c0* s = self;  // src: GUESS (medium)
    int* refCount = (int*)s->unk68;  // src: GUESS (medium)
    if (refCount) {
        if (--*refCount == 0) {
            GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
            // vtable slot 0x60 is used as the free call
            allocator->vtbl->Free(allocator, refCount);
        }
    }
    GMemoryHeap* allocator2 = GMemory_pGlobalHeap;  // src: GUESS (medium)
    // unconditional release of the buffer stored at +0x70
    allocator2->vtbl->Free(allocator2, s->unk70);
    return GASObject_Finalize_GC(self);
}
