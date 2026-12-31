// name: GFxFontManagerStates::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.854; declared void * GFxFontManagerStates::`scalar deleting destructor'(unsigned int))
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2ac20.h"
#include "global_names.h"  // global names

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a2a6e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d40a60(GVClass_141a2ac20* self, unsigned flags) {
    void* v;
    v = self->fontTable;
    if (v) RefCountImpl_Release(v);
    v = self->translator;
    if (v) RefCountImpl_Release(v);
    v = self->fontMap;
    if (v) RefCountImpl_Release(v);
    v = self->fontLib;
    if (v) RefCountImpl_Release(v);
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x40);
    return (void**)self;
}
