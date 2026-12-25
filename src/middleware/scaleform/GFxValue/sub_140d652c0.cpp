// name: GFxSprite::ReplaceDisplayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.864; declared void GFxSprite::ReplaceDisplayObject(GFxCharPosInfo const &,GFxCharacter *,GASString const &))
// Puts another character in the place of the one at this depth.
#include "types/GFxCharPosInfo.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
#include "gfx_action_object.h"

namespace {
struct Character {  // GFxASCharacter
    void** vtbl;                          // 00
    char unk08[0x28];                     // 08
    Character* parent;                    // 30
    char unk38[0x5E];                     // 38
    unsigned short scale9GridExists : 1;  // 96
    unsigned short unk96_1 : 6;
    unsigned short hasGlobalName : 1;  // src: GUESS (confidence: low) (then a character with a name must be told to the movie's root)
    unsigned short unk96_8 : 8;

    __forceinline void SetName(gfx::ActionStringNode* const* name) {
        ((void (*)(Character*, gfx::ActionStringNode* const*))vtbl[0x0A])(this, name);
    }
    __forceinline void* GetScale9Grid() { return ((void* (*)(Character*))vtbl[0x13])(this); }
    __forceinline void PropagateScale9GridExists() { ((void (*)(Character*))vtbl[0x14])(this); }
};
static_assert(offsetof(Character, parent) == 0x30, "GFxASCharacter layout");
constexpr unsigned kDisplayListChanged = 0x400;  // src: GUESS (confidence: medium)
}  // namespace

extern "C" void GFxDisplayList_ReplaceDisplayObject(void* displayList, const GFxCharPosInfo* position, Character* character);  // 140d3b4c0: GFxDisplayList::ReplaceDisplayObject
extern "C" void GFxMovieRoot_ResolveStickyVariables(void* movieRoot, Character* character);  // 140d510a0

static __forceinline bool HasParentWithScale9Grid(Character* character) {
    for (Character* parent = character->parent; parent; parent = parent->parent) {
        if (parent->GetScale9Grid())
            return true;
    }
    return false;
}

extern "C" void sub_140d652c0(GFxSprite* self, const GFxCharPosInfo* position, Character* character, gfx::ActionStringNode* const* name) {
    if ((*name)->size != 0)
        character->SetName(name);
    if (HasParentWithScale9Grid(character)) {
        character->scale9GridExists = true;
        character->PropagateScale9GridExists();
    }
    GFxDisplayList_ReplaceDisplayObject(&self->DisplayList_DisplayObjectArray, position, character);
    if ((*name)->size != 0 && character->hasGlobalName) {
        void* movieRoot = ((void* (*)(GFxSprite*))self->vtbl->vf15)(self);  // GetMovieRoot
        GFxMovieRoot_ResolveStickyVariables(movieRoot, character);
    }
    self->pRoot->Flags |= kDisplayListChanged;
}
