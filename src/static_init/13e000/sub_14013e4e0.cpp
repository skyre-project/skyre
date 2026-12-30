// name: std::uninitialized_copy<UI_Text>  // src: GUESS (confidence: high) (constructs a UI_Text in raw memory for every item of the range and assigns the source to it)
// Copy-constructs a range of UI_Text elements into raw memory. Returns the end of the copies.
// The class's copy constructor, inlined here: the base is copied, the rest starts empty and is then assigned.
#include "msvc_std.h"
#include "types/UI_Text.h"
#include "global_names.h"

extern "C" char DAT_141b59f80[];                                               // UI_Text's vtable
extern "C" void* UI_element_ctor_2ddc0(UI_element* self, const UI_element* source);  // 14012ddc0: UI_element::UI_element(const UI_element&)
extern "C" void* GFxDrawTextManager_TextParams_ctor(void* textParams);  // 141180760: GFxDrawTextManager::TextParams::TextParams
extern "C" void* UI_Text_assign(UI_Text* self, const UI_Text* source);  // 1415f44e0: UI_Text::operator=

static __forceinline void SetEmptyString(void* string) {
    msvc::String* text = (msvc::String*)string;
    text->size = 0;
    text->capacity = 15;
    text->inlineChars[0] = 0;
}

static __forceinline void CopyConstruct(UI_Text* self, const UI_Text* source) {
    UI_element_ctor_2ddc0(self, source);
    *(const void**)self = UI_Text_vftable;
    SetEmptyString(&self->plainText);
    SetEmptyString(&self->upperText);
    GFxDrawTextManager_TextParams_ctor(&self->textColor);
    self->debugText = nullptr;
    UI_Text_assign(self, source);
}

extern "C" UI_Text* sub_14013e4e0(const UI_Text* first, const UI_Text* last, UI_Text* target) {
    for (const UI_Text* source = first; source != last; ++source)
        CopyConstruct(target++, source);
    return target;
}
