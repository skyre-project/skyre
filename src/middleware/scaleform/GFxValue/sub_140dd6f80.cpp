// name: GFxButtonCharacterDef::CreateCharacterInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906; declared GFxCharacter * GFxButtonCharacterDef::CreateCharacterInstance(GFxASCharacter *,GFxResourceId,GFxMovieDefImpl *))
// Puts a new button into the heap that its parent is in.
#include "gfx_text.h"

struct GFxASCharacter;
struct GFxMovieDefImpl;
struct GFxButtonCharacterDef;

extern "C" void* GFxButtonCharacter_ctor(void* memory, GFxButtonCharacterDef* definition, GFxMovieDefImpl* movie, GFxASCharacter* parent,
                                         unsigned* id);  // the constructor of GFxButtonCharacter

extern "C" void* sub_140dd6f80(GFxButtonCharacterDef* self, GFxASCharacter* parent, const unsigned* id, GFxMovieDefImpl* movie) {
    constexpr int kStatId = 0x142;  // movie clip data
    void* memory = gfx::Allocate(parent, 0x150, kStatId);
    if (!memory)
        return nullptr;
    unsigned idCopy = *id;
    return GFxButtonCharacter_ctor(memory, self, movie, parent, &idCopy);
}
