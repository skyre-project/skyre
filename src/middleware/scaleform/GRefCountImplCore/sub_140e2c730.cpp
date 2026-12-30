// name: GVClass_141a3ebc8::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a3ebc8, a class whose name is not known)
// Destroys an object that makes meshes from shapes (a hash set, two compound shapes, three shared helpers) and frees its memory
// if the flags ask for it.
#include "types/GVClass_141a3ebc8.h"
#include "gfx_hash.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a3ebc8[];
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* paths);  // 140e25250: GArrayPagedBase::ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* points);  // 140e251c0: the same for points
extern "C" void GRasterizer_dtor(void* member);  // 140e2c480
extern "C" void GRectPacker_dtor(void* member);  // 140e2c540

extern "C" GVClass_141a3ebc8* sub_140e2c730(GVClass_141a3ebc8* self, unsigned flags) {
    self->__vftable = GFxFontGlyphPacker_vftable;
    gfx::FreeHashTable<0x30>(&self->unk218);
    GArrayPagedBase_ClearAndRelease_25250(&self->unk1D0);
    GArrayPagedBase_ClearAndRelease_251c0(&self->unk1B0);
    GRasterizer_dtor(&self->unk108);
    GRectPacker_dtor(&self->rectPacker);
    gfx::ReleaseShared(self->unk40);
    gfx::ReleaseShared(self->unk38);
    gfx::ReleaseShared(self->unk30);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x228);
    return self;
}
