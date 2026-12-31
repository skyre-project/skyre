// name: GFxTextureGlyph::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a3cca8, the one of the empty texture glyph)
// sub_140e0e7d0: deleting-style dtor; sets vptr, releases +0x18 member, base dtor, then virtual release or sized free.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3cca8.h"
#include "global_names.h"  // global names
// Opaque_140e0e7d0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0e7d0_v4;
extern "C" char DAT_141a3cca8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" GVClass_141a3cca8* sub_140e0e7d0(GVClass_141a3cca8* self, unsigned flags) {
    *(void**)self = GFxTextureGlyph_vftable;
    if (self->unk10 == 0) {
        Opaque_140e0e7d0_v4* unk18 = (Opaque_140e0e7d0_v4*)(self->unk18);
        if (unk18)
            GFxResource_Release_07fb0((void**)unk18);
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x38);
    return self;
}
