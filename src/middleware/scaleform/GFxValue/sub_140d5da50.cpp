// name: GFxSprite::DeleteMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared bool GFxSprite::DeleteMember(GASStringContext *,GASString const &))
#include "types/GFxASCharacter.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"
// sub_140d5da50: forwards three args to sub_140d32000 and returns (result != 0).
extern "C" char GFxASCharacter_DeleteMember(void* self, void* stringContext, void* name);  // 140d32000

extern "C" bool sub_140d5da50(GFxASCharacter* self, GASStringContext* stringContext, GASString* name) {
    return GFxASCharacter_DeleteMember(self, stringContext, name) != 0;
}
