// name: GFxSprite::SetHasButtonHandlers  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxSprite::SetHasButtonHandlers(bool))
// sub_140d65980: call sub_140d61be0(a1); if non-null, store byte a2 at result+0x72; return result.
#include "types/GFxSprite.h"

namespace {
// Struct_140d65980_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d65980_result {
    unsigned char _pad_0[0x72];
    unsigned char hasButtonHandlers[0x6];  // 72  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d65980_result) == 0x78, "Struct_140d65980_result layout");
}
extern "C" void* GFxSprite_GetMovieClipASObject(void* self);  // 140d61be0

extern "C" void* sub_140d65980(GFxSprite* self, char has) {
    Struct_140d65980_result* result = (Struct_140d65980_result*)GFxSprite_GetMovieClipASObject(self);
    if (result)
        *(char*)&result->hasButtonHandlers = has;
    return result;
}
