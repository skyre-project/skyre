// name: GFxEditTextCharacterDef::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops variable name, default text and font, destroys the base and frees the object by the flags)
#include "gfx_delete.h"
#include "gfx_edit_text_def.h"

extern "C" GFxEditTextCharacterDef* sub_140d8e9e0(GFxEditTextCharacterDef* self, unsigned flags) {
    gfx::DestructEditTextDef(self);
    gfx::FinishDelete(self, flags, sizeof(GFxEditTextCharacterDef));
    return self;
}
