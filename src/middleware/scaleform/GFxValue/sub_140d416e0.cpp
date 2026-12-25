// name: GFxTextAllocator::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a2ac58, a class whose name is not known)
// Destroys an object with a text format and two other members, and frees its memory if the flags ask for it.
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct Object_141a2ac58 {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    void* unk10;                        // 10
    char unk18[0x20];                   // 18
    gfx::TextFormat textFormat;         // 38
    void* unk80;                        // 80
};
static_assert(offsetof(Object_141a2ac58, textFormat) == 0x38 && sizeof(Object_141a2ac58) == 0x88, "layout");
}  // namespace

extern "C" char DAT_141a2ac58[];
extern "C" void GFxTextFormat_dtor(gfx::TextFormat* format);  // 140d403b0: ~GFxTextFormat
extern "C" void GFxTextAllocator_dtor(void* member);  // 140d3f470
extern "C" void GHashSetBase_GFxTextFormatPtrWrapper_GFxTextFormat_Clear(void* member);  // 140d3f3c0

extern "C" Object_141a2ac58* sub_140d416e0(Object_141a2ac58* self, unsigned flags) {
    self->vtbl = GFxTextAllocator_vftable;
    GFxTextFormat_dtor(&self->textFormat);
    GFxTextAllocator_dtor(self->unk18);
    GHashSetBase_GFxTextFormatPtrWrapper_GFxTextFormat_Clear(&self->unk10);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(Object_141a2ac58));
    return self;
}
