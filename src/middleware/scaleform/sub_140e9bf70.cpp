// name: GUnopenedFile::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a40808; GSysFile's own is 141a40770)
// sub_140e9bf70: scalar deleting destructor (vtable store, base dtor, optional free via global allocator or sized free).
#include "gfx_delete.h"
#include "types/GVClass_141a40808.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a40808[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void** sub_140e9bf70(GVClass_141a40808* self /* src: EXE (the objects of vtable 141a40808 this stores) */, unsigned flags /* src: GUESS (medium) */) {
    self->__vftable = GUnopenedFile_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
