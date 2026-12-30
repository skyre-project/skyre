// name: GFxSpriteDef::SetLoadingPlaylistFrame  // src: SCALEFORM_SDK (slot 14 of GFxSpriteDef's vtable 141a2bab8 in the GFx 3.3.94 library)
// sub_140d66050 -- stores a 12-byte {u64, u32} record into slot [+0x34] of the 16-byte array at +0x38.
// retail runs it before the main menu. From the bytes.
#include "types/GFxSpriteDef.h"

namespace {
// Struct_140d66050_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66050_e {
    unsigned long long tags;           // 00  src: GUESS (medium)
    unsigned int tagCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d66050_e) == 0x10, "Struct_140d66050_e layout");
}
extern "C" void sub_140d66050(GFxSpriteDef* self, const Struct_140d66050_e* src) {
    Struct_140d66050_e* e = &((Struct_140d66050_e*)self->Playlist)[(long long)self->LoadingFrame];
    e->tags = src->tags;
    e->tagCount = src->tagCount;
}
