// name: GFxShapeWithStyles::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// Destroys a shape: its styles, the pages that its paths are stored in and the base. Frees its memory if the flags ask for it.
#include "types/GVClass_141a3e7f0.h"
#include "gfx_object.h"

namespace {
struct Page {
    Page* next;  // 00  the paths follow
};
}  // namespace

extern "C" char DAT_141a3e7f0[];
extern "C" void GArray_GFxLineStyle_dtor_25150(void* lineStyles);  // 140e25150
extern "C" void GArray_GFxFillStyle_dtor_25070(void* fillStyles);  // 140e25070
extern "C" void GFxShapeNoStyles_dtor(void* shape);  // 140e25450: ~GFxShapeNoStyles

extern "C" GVClass_141a3e7f0* sub_140e25990(GVClass_141a3e7f0* self, unsigned flags) {
    self->__vftable = DAT_141a3e7f0;
    GArray_GFxLineStyle_dtor_25150(&self->lineStyles);
    GArray_GFxFillStyle_dtor_25070(&self->fillStyles);

    for (auto* page = (Page*)self->pageHead; page;) {
        Page* next = page->next;
        gfx::Free(page);
        page = next;
    }
    self->pageHead = nullptr;
    self->unk78 = nullptr;
    self->unk80 = 0;
    GFxShapeNoStyles_dtor(self);
    gfx::FinishDelete(self, flags, 0xD0);
    return self;
}
