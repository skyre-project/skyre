// gfx_new_character.h -- how scripts put new characters on the stage of a movie clip of Scaleform GFx.
// Names: src: SCALEFORM_SDK (GFxSprite::AddDisplayObject, GFxCharPosInfo, GFxCharacterCreateInfo); offsets as the functions use them
#pragma once
#include "slots.h"
#include "gfx_array.h"
#include "gfx_bounds.h"
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_local.h"
#include "gfx_stream_context.h"

struct GFxMovieRoot;
struct GFxValue;

namespace gfx {

constexpr int kFirstScriptDepth = 0x4000;         // the depths below belong to the timeline
constexpr unsigned kLastScriptDepth = 0x7EFFFFFD;

struct PlaceInfo {  // GFxCharPosInfo
    enum Flags : unsigned char { kHasMatrix = 4, kHasColorTransform = 8 };
    ArrayData filters;              // 00
    ColorTransform colorTransform;  // 18
    Matrix2D matrix;                // 38
    float ratio;                    // 50
    int depth;                      // 54
    unsigned characterId;           // 58
    unsigned short clipDepth;       // 5C
    unsigned char blendMode;        // 5E
    unsigned char flags;            // 5F

    __forceinline PlaceInfo(unsigned id, int placeDepth)
        : filters{}, colorTransform{{{1.0f, 0.0f}, {1.0f, 0.0f}, {1.0f, 0.0f}, {1.0f, 0.0f}}},
          matrix{{{1.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f}}}, ratio(0.0f), depth(placeDepth), characterId(id), clipDepth(0), blendMode(0),
          flags(kHasMatrix | kHasColorTransform) {}
    __forceinline ~PlaceInfo() { Free(filters.items); }
    __forceinline bool IsDepthValid() const { return (unsigned)depth <= kLastScriptDepth; }
};
static_assert(sizeof(PlaceInfo) == 0x60 && offsetof(PlaceInfo, matrix) == 0x38 && offsetof(PlaceInfo, flags) == 0x5F, "GFxCharPosInfo layout");

struct CharacterCreateInfo {  // GFxCharacterCreateInfo
    void* definition;         // 00
    void* movieDef;           // 08  GFxMovieDefImpl that the definition comes from
};

struct Sprite {               // GFxSprite
    void** vtbl;              // 000
    char unk008[0x10];        // 008
    char logBase[0x80];       // 018  the first part of it is the log
    char asInterface[0x38];   // 098  GASObjectInterface
    CharacterHandle* handle;  // 0D0
    char unk0D8[0x50];        // 0D8
    DisplayList displayList;  // 128
    __forceinline MovieDef* GetResourceMovieDef() { return ((MovieDef * (*)(Sprite*))((const GFxStageSlots_vtbl*)vtbl)->GetResourceMovieDef)(this); }
};
static_assert(offsetof(Sprite, asInterface) == 0x98 && offsetof(Sprite, handle) == 0xD0 && offsetof(Sprite, displayList) == 0x128,
              "GFxSprite layout");

}  // namespace gfx

extern "C" gfx::Sprite* GFxCharacterHandle_ResolveCharacter(void* characterHandle, GFxMovieRoot* root);  // 140d37030: GFxCharacterHandle::ResolveCharacter
extern "C" int GFxDisplayList_GetLargestDepthInUse(const gfx::DisplayList* list);  // 140d3ae20: the highest depth, -1 if it is empty
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_09c80(void* stringManager, const char* text);  // 140d09c80: CreateStringNode
extern "C" gfx::Value* GASValue_ctor_0bc90(gfx::Value* value, gfx::StageCharacter* character);  // 140d0bc90: GASValue's constructor
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* self, void* environment, const gfx::Value* value, GFxValue* result);  // 140cf3700: ASValue2GFxValue
extern "C" gfx::StageCharacter* GFxSprite_AddDisplayObject(gfx::Sprite* self, const gfx::PlaceInfo* place, gfx::ActionStringNode* const* name,
                                              const void* eventHandlers, void* initSource, unsigned createFrame, unsigned addFlags,
                                              const gfx::CharacterCreateInfo* createOverride, void* original);  // AddDisplayObject

namespace gfx {

// The movie clip that a value of the program refers to; null if it is something else or does not exist any more.
__forceinline Sprite* ResolveSprite(void* characterHandle, GFxMovieRoot* root) {
    Sprite* sprite = GFxCharacterHandle_ResolveCharacter(characterHandle, root);
    return sprite && ObjectTypeOf(sprite->asInterface) == kObjectSprite ? sprite : nullptr;
}

// Where a new character goes: scripts count from 0 on, and a negative number stands for the place on top of all others.
__forceinline int DepthForScript(const Sprite* sprite, int depth) {
    if (depth < 0) {
        depth = GFxDisplayList_GetLargestDepthInUse(&sprite->displayList) + 1 - kFirstScriptDepth;
        if (depth < 0)
            depth = 0;
    }
    return depth + kFirstScriptDepth;
}

// A GASString with any text.
__forceinline ActionStringNode* CreateText(const StringContext* strings, const char* text) {
    constexpr size_t kStringManager = 0x4F8;
    return GASStringManager_CreateStringNode_09c80(*(void**)(strings->globalContext + kStringManager), text);
}

// Puts a new character on the stage. The result is null if that fails; otherwise the caller has to release it.
__forceinline StageCharacter* AddCharacter(Sprite* sprite, const PlaceInfo& place, const StringContext* strings, const char* name,
                                           void* initSource, const CharacterCreateInfo* createOverride) {
    constexpr unsigned kAnyFrame = 0xFFFFFFFF;
    constexpr unsigned kReplaceCharacter = 1;  // src: GUESS (confidence: low)
    const LocalText nameText(CreateText(strings, name));
    StageCharacter* character =
        GFxSprite_AddDisplayObject(sprite, &place, &nameText.node, nullptr, initSource, kAnyFrame, kReplaceCharacter, createOverride, nullptr);
    if (character)
        character->AddRef();
    return character;
}

// Tells the program which character it was; scripts cannot reach every kind.
__forceinline void ReturnCharacter(GFxMovieRoot* root, void* environment, StageCharacter* character, GFxValue* result) {
    Value value;
    GASValue_ctor_0bc90(&value, character->flags & kIsASCharacter ? character : nullptr);
    GFxMovieRoot_ASValue2GFxValue(root, environment, &value, result);
    GASValue_dtor(&value);
}

}  // namespace gfx
