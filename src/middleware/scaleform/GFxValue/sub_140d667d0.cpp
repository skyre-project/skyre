// name: GFxSprite::SetName  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxSprite::SetName(GASString const &))
// sub_140d667d0: forwards (a1,a2) to sub_140d38130, clears qword at a1+0x140, returns callee result.
#include "skd_ints.h"
#include "types/GFxSprite.h"
// Opaque_140d667d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d667d0_a2;
extern "C" long long GFxASCharacter_SetName(void* self, void* name);  // 140d38130

extern "C" long long sub_140d667d0(GFxSprite* self, Opaque_140d667d0_a2* name) {
    s64 result = GFxASCharacter_SetName(self, name);
    self->DisplayList_pCachedChar = 0;
    return result;
}
