// name: GRendererNode::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141ab9430 and by the flags frees 0x10 bytes)
// sub_1411a4010: scalar deleting dtor - set vtable, free via global vfunc+0x60 or sized free(0x10).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141ab9430.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ab9430[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_1411a4010(GVClass_141ab9430* p /* src: EXE (the objects of vtable 141ab9430 this stores) */, unsigned f) {
    p->__vftable = GTexture_vftable;
    gfx::FinishDelete(p, f, 0x10);
    return p;
}
