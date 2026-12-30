// name: GFxSprite::SetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.740, 1 matched callees agree; declared bool GFxSprite::SetMemberRaw(GASStringContext *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140d66700: bool dispatch via this-0x98 subobject vfunc +0x238, fallback to +0x280 member vfunc +0x50
#include "types/GASValue.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GFxSprite__GASObjectInterface.h"

namespace {
// Struct_140d66700_unk280: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66700_unk280 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66700_unk280) == 0x28, "Struct_140d66700_unk280 layout");
}
extern "C" char GFxASCharacter_IsStandardMember(void* a, void* b);  // 140d36040
extern "C" unsigned GFxASCharacter_GetStandardMemberConstant(void* a, void* b);  // 140d35390
extern "C" void* GFxSprite_GetMovieClipASObject(void* a);  // 140d61be0

extern "C" char sub_140d66700(GFxSprite__GASObjectInterface* self, GASStringContext* stringContext, GASString* name, GASValue* value, GASPropFlags* flags) {
    unsigned standardMemberConstant;
    if (GFxASCharacter_IsStandardMember(name, nullptr)) {
        standardMemberConstant = GFxASCharacter_GetStandardMemberConstant((char*)self - 0x98, name);
        if ((*(char (**)(void*, unsigned, void*, int))(*(char**)((char*)self - 0x98) + 0x238))((char*)self - 0x98, standardMemberConstant, value, 0))
            return 1;
    }
    if (!self->unk280) {
        if (!GFxSprite_GetMovieClipASObject((char*)self - 0x98))
            return 0;
    }
    char* obj = (char*)((Struct_140d66700_unk280*)self->unk280)->objectInterface;
    return (*(char (**)(void*, void*, void*, void*, void*))(*(char**)obj + 0x50))(obj, stringContext, name, value, flags);
}
