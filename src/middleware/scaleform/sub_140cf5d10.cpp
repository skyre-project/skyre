// name: GFxValue::ObjectInterface::GetUserData  // src: SCALEFORM_SDK (identical code 1.000; declared GFxASUserData * GFxValue::ObjectInterface::GetUserData(void *,bool)const)
// The program's own data of an ActionScript object, or of the character that a handle stands for; null if there is none.
#include "types/GASObjectInterface__UserDataHolder.h"
#include "types/GASObjectInterface.h"
#include "types/GFxASUserData.h"
#include "types/GFxValue__ObjectInterface.h"

struct GFxMovieRoot;

namespace {
constexpr long long kCharacterInterfaceOffset = 0x98;  // the GASObjectInterface part of a character

struct UserDataHolder {
    void* movieRoot;                    // 00
    GFxASUserData* userData;            // 08
};
}  // namespace

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* characterHandle, GFxMovieRoot* root);  // 140d37030: GFxCharacterHandle::ResolveCharacter

extern "C" GFxASUserData* sub_140cf5d10(const GFxValue__ObjectInterface* self, void* data, bool isDisplayObject) {
    auto* objectInterface = (GASObjectInterface*)data;
    if (isDisplayObject) {
        char* character = GFxCharacterHandle_ResolveCharacter(data, self->pMovieRoot);
        objectInterface = character ? (GASObjectInterface*)(character + kCharacterInterfaceOffset) : nullptr;
        if (!objectInterface)
            return nullptr;
    }
    GASObjectInterface__UserDataHolder* holder = objectInterface->pUserDataHolder;
    return holder ? holder->pUserData : nullptr;
}
