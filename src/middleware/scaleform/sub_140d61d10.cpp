// name: GFxSpriteDef::GetPlaylist  // src: SCALEFORM_SDK (slot 11 of GFxSpriteDef's vtable 141a2bab8 in the GFx 3.3.94 library)
// sub_140d61d10 -- copies the 12-byte {u64, u32} record idx of the 16-byte array at +0x38 to out; returns out.
// retail runs it before the main menu. From the bytes.
#include "types/GFxSpriteDef.h"

namespace {
// Struct_140d61d10_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d61d10_e {
    unsigned long long tags;           // 00  src: GUESS (medium)
    unsigned int tagCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d61d10_e) == 0x10, "Struct_140d61d10_e layout");
}
extern "C" char* sub_140d61d10(GFxSpriteDef* self, Struct_140d61d10_e* out, int idx) {
    Struct_140d61d10_e* e = &((Struct_140d61d10_e*)self->Playlist)[(long long)idx];
    out->tags = e->tags;
    out->tagCount = e->tagCount;
    return (char*)out;
}
