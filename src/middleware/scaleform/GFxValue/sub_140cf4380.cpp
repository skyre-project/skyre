// name: GFxValue::ObjectInterface::CreateEmptyMovieClip  // src: COMMONLIB (CommonLibSSE-po3)
// MovieClip.createEmptyMovieClip() for the program: makes a movie clip without any content inside of another one.
#include "gfx_new_character.h"

extern "C" bool sub_140cf4380(GFxMovieRoot** self, void* characterHandle, GFxValue* result, const char* name, int depth) {
    constexpr size_t kLevel0Movie = 0x58;  // in the movie's root
    constexpr unsigned kEmptyMovieClip = 0x10001;  // GFxCharacterDef::CharId_EmptyMovieClip
    gfx::Sprite* parent = gfx::ResolveSprite(characterHandle, *self);
    if (!parent)
        return false;
    void* environment = gfx::EnvironmentOf(*(void**)((char*)*self + kLevel0Movie));
    const gfx::PlaceInfo place(kEmptyMovieClip, gfx::DepthForScript(parent, depth));
    if (!place.IsDepthValid())
        return false;

    gfx::StageCharacter* character = gfx::AddCharacter(parent, place, gfx::StringsOf(environment), name, nullptr, nullptr);
    if (character) {
        character->SetAcceptAnimMoves(false);
        gfx::ReturnCharacter(*self, environment, character, result);
        gfx::ReleaseLocal(character);
    }
    return true;
}
