// name: GUnopenedFile::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a40808; GSysFile's own is 141a40770)
// sub_140e9bf70: scalar deleting destructor (vtable store, base dtor, optional free via global allocator or sized free).
#include "types/GVClass_141a40808.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a40808[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140e9bf70(GVClass_141a40808* self /* src: EXE (the objects of vtable 141a40808 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GUnopenedFile_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, unsigned int))crt_global_delete)((void**)self, 0x10);
    }
    return (void**)self;
}
