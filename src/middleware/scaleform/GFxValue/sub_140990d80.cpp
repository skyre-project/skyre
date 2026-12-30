// name: UISaveLoadManager::SetEntryListCallback  // src: GUESS (confidence: medium) (a callback of the save menu's movie: keeps the list object and the batch size, then asks for the list)
// The save menu tells where the entries of its list go and how many it wants at a time. Starts filling the list.
#include "types/FxDelegateArgs.h"
#include "types/UISaveLoadManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140990d80_args: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140990d80_args {
    unsigned char _pad_0[0x28];
    double number;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140990d80_args) == 0x30, "Struct_140990d80_args layout");
}

extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" void GFxValue_assign(void* value, const void* other);  // 1405759c0: GFxValue::operator=
extern "C" void PostUIMessage(void* menuName, int data, int messageType);  // 14116ec00: PostUIMessage

extern "C" void sub_140990d80(FxDelegateArgs* args) {
    UISaveLoadManager* manager = UISaveLoadManager_pInstance;
    const double batchSize = ((Struct_140990d80_args*)args->_args)->number;  // the number in the second argument
    GFxValue_assign(&manager->entryList, args->_args);
    manager->batchSize = (unsigned char)(int)batchSize;
    PostUIMessage(&UISaveLoadManager_pInstance->menuName, 0, 5);
}
