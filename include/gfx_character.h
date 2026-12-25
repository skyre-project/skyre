// gfx_character.h -- what functions of ActionScript in Scaleform GFx do with the movie clips, buttons and text fields that they are called
// for. Names: src: SCALEFORM_SDK (GFxASCharacter, GASObjectInterface); offsets as the functions use them
#pragma once
#include "slots.h"
#include "gfx_action_object.h"
#include "gfx_fn_call.h"

namespace gfx {

enum ObjectType : int {  // GASObjectInterface::ObjectType
    kObjectSprite = 2,
    kObjectButton = 3,
    kObjectTextField = 4,
    kObjectVideo = 5,
    kObjectASObject = 6,
    kObjectArray = 7,
    kObjectString = 8,
    kObjectNumber = 9,
    kObjectBoolean = 10,
    kObjectMovieClip = 11,
    kObjectMatrix = 15,
    kObjectPoint = 16,
    kObjectRectangle = 17,
    kObjectColorTransform = 18,
    kObjectTransform = 20,
    kObjectColor = 21,
    kObjectKey = 22,
    kObjectFunction = 23,
    kObjectStage = 24,
    kObjectMovieClipLoader = 25,
    kObjectBitmapData = 26,
    kObjectLoadVars = 27,
    kObjectXML = 28,
    kObjectXMLNode = 29,
    kObjectTextFormat = 30,
    kObjectStyleSheet = 31,
    kObjectSound = 32,
};

__forceinline int ObjectTypeOf(void* objectInterface) {
    return ((int (*)(void*))(*(const GASObjectSlots_vtbl**)objectInterface)->GetObjectType)(objectInterface);  // GetObjectType
}

struct CharacterHandle {     // GFxCharacterHandle
    int refCount;            // 00
    char unk04[0x0C];        // 04
    ActionStringNode* path;  // 10  the name
    ActionStringNode* namePath;  // 18  with the names of all characters above it
};

struct Character {            // GFxASCharacter
    const void* vtbl;         // 00
    int refCount;             // 08
    char unk0C[0x0C];         // 0C
    char logBase[0x0C];       // 18  GFxLogBase<GFxCharacter>
    int depth;                // 24
    char unk28[0xA8];         // 28
    CharacterHandle* handle;  // D0  made when somebody asks for it
};
static_assert(offsetof(CharacterHandle, path) == 0x10 && offsetof(Character, depth) == 0x24 && offsetof(Character, handle) == 0xD0,
              "GFxASCharacter layout");

__forceinline Character* CharacterOfInterface(void* objectInterface) {
    return objectInterface ? (Character*)((char*)objectInterface - kCharacterInterfaceOffset) : nullptr;
}

// The character that the function was called for, if it is one of this type.
__forceinline Character* CharacterOfCall(const FunctionCall* call, int type) {
    if (!call->thisObject || ObjectTypeOf(call->thisObject) != type)
        return nullptr;
    return CharacterOfInterface(call->thisObject);
}

constexpr size_t kEnvironmentTarget = 0xE8;  // the character that the environment's script belongs to

__forceinline void* EnvironmentOf(void* character) {
    return ((void* (*)(void*))(*(const GFxStageSlots_vtbl**)character)->GetEnvironment)(character);  // GetASEnvironment
}

}  // namespace gfx

extern "C" gfx::CharacterHandle* GFxASCharacter_CreateCharacterHandle(gfx::Character* character);  // 140d31c90: CreateCharacterHandle

namespace gfx {

// Characters without a handle of their own use the one of something above them (the virtual function at +D8 finds that).
__forceinline CharacterHandle* HandleOf(Character* character) {
    CharacterHandle* handle = character->handle;
    if (!handle)
        handle = GFxASCharacter_CreateCharacterHandle(character);
    if (handle)
        return handle;
    char* parent = ((char* (*)(Character*))(*(const GFxStageSlots_vtbl**)character)->GetScriptParent)(character);
    return *(CharacterHandle**)(parent + 0xF0);
}

}  // namespace gfx
