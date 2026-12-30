// name: GFxASCharacter::AddToPreDisplayList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686, 1 matched callees agree; declared void GFxASCharacter::AddToPreDisplayList(GFxMovieRoot *))
// Puts the character into the list of those that get a call before each frame is drawn. A parent that is in the list already has to come
// after its children, so it is taken out and put in again.
#include "types/GFxMovieRoot.h"
#include "types/GFxASCharacter.h"

namespace {
constexpr unsigned kIsInPreDisplayList = 0x200000;
constexpr unsigned char kIsASCharacter = 0x80;
}  // namespace

extern "C" void GFxMovieRoot_AddToPreDisplayList(GFxMovieRoot* root, GFxASCharacter* character);  // 140d42ee0: GFxMovieRoot::AddToPreDisplayList
extern "C" void GFxMovieRoot_RemovePrePassCharacter(GFxMovieRoot* root, GFxASCharacter* character);  // 140d4ff00: and out again

static __forceinline GFxASCharacter* NextParentInList(const GFxASCharacter* character) {
    for (auto* parent = (GFxASCharacter*)character->pParent; parent; parent = (GFxASCharacter*)parent->pParent) {
        const unsigned char flags = ((const unsigned char*)parent)[0x96];
        if ((flags & kIsASCharacter) && (parent->stateFlags & kIsInPreDisplayList))
            return parent;
    }
    return nullptr;
}

extern "C" void sub_140d311b0(GFxASCharacter* self, GFxMovieRoot* root) {
    if (self->stateFlags & kIsInPreDisplayList)
        return;
    GFxASCharacter* character = self;
    while (true) {
        GFxMovieRoot_AddToPreDisplayList(root, character);
        character->stateFlags |= kIsInPreDisplayList;
        character = NextParentInList(character);
        if (!character)
            return;
        GFxMovieRoot_RemovePrePassCharacter(root, character);
        character->stateFlags &= ~kIsInPreDisplayList;
    }
}
