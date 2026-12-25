// name: GFxValue::ObjectInterface::SetUserData  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxValue::ObjectInterface::SetUserData(void *,GFxASUserData *,bool))
// Attaches the program's own data to an ActionScript object, or to the character that a handle stands for.
#include "types/GFxASUserData.h"
#include "types/GFxValue__ObjectInterface.h"

struct GFxMovieRoot;

namespace {
constexpr long long kInterfaceOffset = 0x98;  // the GASObjectInterface part of a character
}

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* characterHandle, GFxMovieRoot* root);  // 140d37030: GFxCharacterHandle::ResolveCharacter
extern "C" void GASObjectInterface_SetUserData(void* objectInterface, GFxMovieRoot* root, GFxASUserData* userData, bool isDisplayObject);  // 140d14640

extern "C" void sub_140cf85d0(GFxValue__ObjectInterface* self, void* data, GFxASUserData* userData, bool isDisplayObject) {
    void* objectInterface = data;
    if (isDisplayObject) {
        char* character = GFxCharacterHandle_ResolveCharacter(data, self->pMovieRoot);
        objectInterface = character ? character + kInterfaceOffset : nullptr;
        if (!objectInterface)
            return;
    }
    GASObjectInterface_SetUserData(objectInterface, self->pMovieRoot, userData, isDisplayObject);
}
