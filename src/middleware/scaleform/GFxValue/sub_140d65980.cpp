// name: GFxSprite::SetHasButtonHandlers  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxSprite::SetHasButtonHandlers(bool))
// sub_140d65980: call sub_140d61be0(a1); if non-null, store byte a2 at result+0x72; return result.
#include "types/GFxSprite.h"
#include "types/GASMovieClipProto.h"

extern "C" void* GFxSprite_GetMovieClipASObject(void* self);  // 140d61be0

extern "C" void* sub_140d65980(GFxSprite* self, char has) {
    GASMovieClipProto* result = (GASMovieClipProto*)GFxSprite_GetMovieClipASObject(self);
    if (result)
        *(char*)&result->HasButtonHandlers = has;
    return result;
}
