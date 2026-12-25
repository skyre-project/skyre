// name: GFxSprite::SpriteSwapDepths  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared static void GFxSprite::SpriteSwapDepths(GASFnCall const &))
// ActionScript's MovieClip.swapDepths(): moves the character in front of or behind others. The argument is the new depth, or another
// character with the same parent, whose place is taken. Characters that a script has moved stop following the frames of the movie.
#include "gfx_character.h"
#include "gfx_environment.h"

namespace {
struct Sprite;
struct MovieRoot;
struct Character {  // GFxASCharacter
    const void** vtbl;                  // 00
    char unk08[0x1C];                   // 08
    int depth;                          // 24
    char unk28[8];                      // 28
    Sprite* parent;                     // 30
    char unk38[0x60];                   // 38
    char objectInterface[8];            // 98

    __forceinline void SetAcceptsAnimationMoves(bool accepts) { ((void (*)(Character*, bool))vtbl[0x08])(this, accepts); }
};
static_assert(offsetof(Character, depth) == 0x24 && offsetof(Character, objectInterface) == 0x98, "GFxASCharacter layout");
struct Sprite {  // GFxSprite
    const void** vtbl;                  // 000
    char unk008[0x110];                 // 008
    char* root;                         // 118  GFxMovieRoot
    char unk120[8];                     // 120
    char displayList[8];                // 128

    __forceinline unsigned GetCurrentFrame() { return ((unsigned (*)(Sprite*))vtbl[0x4F])(this); }
};
static_assert(offsetof(Sprite, root) == 0x118 && offsetof(Sprite, displayList) == 0x128, "GFxSprite layout");
enum ObjectType { kFirstCharacterType = 2,
                  kLastCharacterType = 5 };
constexpr int kSpriteType = 2;
}  // namespace

extern "C" Character* GASEnvironment_FindTargetByValue(gfx::Environment* self, const gfx::Value* path);  // 140d24e70: FindTargetByValue
extern "C" void GASEnvironment_SetTarget(gfx::Environment* self, void* target);  // 140d2e4f0: SetTarget
extern "C" bool GFxDisplayList_SwapDepths(void* displayList, int depth1, int depth2, unsigned frame);  // 140d3b870: SwapDepths

// Returns false if the function was called for something that is no character.
static __forceinline bool GetCharacter(const gfx::FunctionCall* call, Character** character) {
    if (!call->thisObject) {
        *character = (Character*)((gfx::Environment*)call->environment)->target;
        return true;
    }
    const unsigned type = (unsigned)gfx::ObjectTypeOf(call->thisObject);
    if (type - kFirstCharacterType > kLastCharacterType - kFirstCharacterType)
        return false;
    *character = (Character*)gfx::CharacterOfInterface(call->thisObject);
    return true;
}

// Names without a path are looked up in the movie clip itself.
static __forceinline Character* FindCharacter(const gfx::FunctionCall* call, const gfx::Value* path, Character* sprite) {
    if (!sprite)
        return GASEnvironment_FindTargetByValue((gfx::Environment*)call->environment, path);
    char* oldTarget = ((gfx::Environment*)call->environment)->target;
    GASEnvironment_SetTarget((gfx::Environment*)call->environment, sprite);
    Character* found = GASEnvironment_FindTargetByValue((gfx::Environment*)call->environment, path);
    GASEnvironment_SetTarget((gfx::Environment*)call->environment, oldTarget);
    return found;
}

extern "C" void sub_140d57e90(const gfx::FunctionCall* call) {
    constexpr int kFirstDepth = 0x4000;  // scripts count from -16384
    constexpr unsigned kMaxDepth = 0x7EFFFFFD;
    constexpr size_t kMovieFlags = 0x25E0;
    constexpr unsigned kDisplayListChanged = 0x400;  // src: GUESS (confidence: medium)
    Character* character;
    if (!GetCharacter(call, &character) || !character || call->argumentCount < 1)
        return;
    Sprite* parent = character->parent;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    Character* sprite = gfx::ObjectTypeOf(character->objectInterface) == kSpriteType ? character : nullptr;

    Character* other = nullptr;
    int depth;
    if (argument->type == gfx::kNumber || argument->type == gfx::kInteger) {
        depth = (int)GASValue_ToNumber(argument, call->environment) + kFirstDepth;
        if ((unsigned)depth > kMaxDepth)
            return;
    } else {
        other = FindCharacter(call, argument, sprite);
        if (!other || other == character || parent != other->parent)
            return;
        depth = other->depth;
    }

    if (character->depth < 0)
        return;
    character->SetAcceptsAnimationMoves(false);
    if (!parent)
        return;
    const int oldDepth = character->depth;
    if (!GFxDisplayList_SwapDepths(parent->displayList, oldDepth, depth, parent->GetCurrentFrame()))
        return;
    *(unsigned*)(parent->root + kMovieFlags) |= kDisplayListChanged;
    if (other)
        other->SetAcceptsAnimationMoves(false);
}
