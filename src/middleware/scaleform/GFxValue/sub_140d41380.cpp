// name: GFxLoader::`scalar deleting destructor'_AtBase0x10  // src: GUESS (confidence: low) (sets the vtable at +0x10, destroys the counted base and frees the object by the flags)
// sub_140d41380: sets vtable at +0x10, runs base ctor sub_140cf3100, then conditionally calls the manager vfunc +0x60 or sub_141177a80(this,0x18) based on flag bits.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2a6e0.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a2a6e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a2a6e0* sub_140d41380(GVClass_141a2a6e0* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x18);
    return self;
}
