// name: GFxTextClipboard::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.794; declared void * GFxTextClipboard::`scalar deleting destructor'(unsigned int))
// Drops the copied text in both forms, styled and plain, and frees the clipboard if the flags ask for it.
#include "types/GFxTextClipboard.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a2f1f8[], DAT_141a9a998[];  // vtables of GFxTextClipboard and of its base GFxState
extern "C" void GWStringBuffer_dtor(void* buffer);  // 140e2e500: ~GFxWStringBuffer

extern "C" GFxTextClipboard* sub_140d8eb20(GFxTextClipboard* self, unsigned flags) {
    (*(void**)self) = DAT_141a2f1f8;
    if (self->pStyledText) {
        gfx::ReleaseLocal(self->pStyledText);
        self->pStyledText = nullptr;
    }
    GWStringBuffer_dtor(&self->PlainText);
    (*(void**)self) = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x40);
    return self;
}
