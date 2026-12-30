// name: GFxSprite::CloneInternalData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.982, 3 matched callees agree; declared void GFxSprite::CloneInternalData(GFxASCharacter const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5d6d0: pre-check call, vtable state==2 test, conditional flag set at +0x72, then OR 0x400 into obj[0x118]->+0x25e0.
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"

namespace {
// Struct_140d5d6d0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5d6d0_v5 {
    unsigned char _pad_0[0x72];
    unsigned char isButton[0x6];  // 72  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d5d6d0_v5) == 0x78, "Struct_140d5d6d0_v5 layout");
}
extern "C" void GFxASCharacter_CloneInternalData(void* self, void* source);  // 140d31610
extern "C" GFxSprite* GASObjectInterface_ToSprite_14840(void* p);  // 140d14840
extern "C" char GFxSprite_ActsAsButton(void* p);  // 140d5b700
extern "C" void* GFxSprite_GetMovieClipASObject(GFxSprite* p);  // 140d61be0

extern "C" GFxMovieRoot* sub_140d5d6d0(GFxSprite* self, GFxASCharacter* source) {
    GFxASCharacter_CloneInternalData(self, source);
    char* obj = (char*)&source->objectInterface;
    if ((*(unsigned (**)(void*))(*(char**)obj + 0x10))(obj) == 2) {
        GFxSprite* sourceSprite = GASObjectInterface_ToSprite_14840(obj);
        if (GFxSprite_ActsAsButton(sourceSprite)) {
            Struct_140d5d6d0_v5* movieClipASObject = (Struct_140d5d6d0_v5*)GFxSprite_GetMovieClipASObject(self);
            if (movieClipASObject)
                *(char*)&movieClipASObject->isButton = 1;
        }
    }
    GFxMovieRoot* result = self->pRoot;
    result->Flags |= 0x400u;
    return result;
}
