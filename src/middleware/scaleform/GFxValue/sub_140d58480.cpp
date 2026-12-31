// name: GFxSprite::SpriteStartDrag  // src: GUESS (confidence: low) (clears the movie root's drag entry at +24E0 and passes sprite and root on)
// Finds the sprite that the ActionScript call is for, forgets an old entry of the movie root and starts with the new one.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"

struct GASFnCall;

extern "C" GFxSprite* GFx_SpriteGetTarget(const GASFnCall& call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" void GFxASCharacter_ModifyOptimizedPlayList_599d0(GFxSprite* sprite, GFxMovieRoot* root);  // 140d599d0

extern "C" void sub_140d58480(const GASFnCall& call) {
    GFxSprite* sprite = GFx_SpriteGetTarget(call);
    if (!sprite)
        return;
    auto getMovieRoot = *(GFxMovieRoot * (**)(GFxSprite*))(*(char**)sprite + 0xA8);
    GFxMovieRoot* root = getMovieRoot(sprite);
    root->CurrentDragState.pCharacter = nullptr;
    GFxASCharacter_ModifyOptimizedPlayList_599d0(sprite, root);
}
