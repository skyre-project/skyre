// name: GFxButtonCharacter::OnEventUnload  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.728; declared void GFxButtonCharacter::OnEventUnload(void))
// The button goes: the characters of its states are told so and released.
#include "gfx_display_list.h"

namespace {
struct ButtonDefinition {  // GFxButtonCharacterDef
    char unk00[0x30];                   // 00
    size_t numRecords;                  // 30  one for every character in a state of the button
};
// field names: those of GFxButtonCharacter at the same offsets
struct ButtonCharacter {  // GFxButtonCharacter
    char unk00[0x110];                       // 00
    ButtonDefinition* definition;            // 110
    char scaleGrid[8];                          // 118  src: GUESS (medium)
    gfx::StageCharacter** recordCharacters;  // 120
};
static_assert(offsetof(ButtonDefinition, numRecords) == 0x30, "GFxButtonCharacterDef layout");
static_assert(offsetof(ButtonCharacter, definition) == 0x110 && offsetof(ButtonCharacter, recordCharacters) == 0x120, "GFxButtonCharacter layout");
}  // namespace

extern "C" void GFxASCharacter_OnEventUnload(ButtonCharacter* self);  // 140d36330: GFxASCharacter::OnEventUnload

extern "C" void sub_140dd9110(ButtonCharacter* self) {
    for (unsigned i = 0; i < self->definition->numRecords; ++i) {
        gfx::StageCharacter* character = self->recordCharacters[i];
        if (!character)
            continue;
        if ((character->flags & gfx::kIsASCharacter) && character->OnUnloading())
            character->OnEventUnload();
        gfx::StageCharacter** place = &self->recordCharacters[i];
        gfx::ReleaseLocal(*place);
        *place = nullptr;
    }
    GFxASCharacter_OnEventUnload(self);
}
