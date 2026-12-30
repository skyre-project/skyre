// name: SavePhotoOrSettingCallback  // src: GUESS (confidence: low) (a callback of a menu's movie: sets the state 2 or 4 by the argument, then resets the casters)
// Answers a menu: the argument picks one of two states of the interface strings, then the player's casting starts anew.
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409a8790_args: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a8790_args {
    unsigned char _pad_0[0x28];
    double number;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a8790_args) == 0x30, "Struct_1409a8790_args layout");
}

extern "C" char* DAT_1431a5690;
extern "C" char* DAT_1431a5698;
extern "C" char* DAT_1432048d0;
extern "C" char DAT_1420bc718;
extern "C" void sub_140ceed00(char* manager, int state);
extern "C" void ControlMap_ResolveLinkedMappings(char* manager);  // 140cefed0
extern "C" void sub_140ceee40(char* manager, void* data, int kind, int size);
extern "C" void sub_1407aea30(char* player);

extern "C" void sub_1409a8790(FxDelegateArgs* args) {
    const double choice = ((Struct_1409a8790_args*)args->_args)->number;  // the number in the second argument
    sub_140ceed00(ControlMap_pInstance, choice != 0.0 ? 4 : 2);
    ControlMap_ResolveLinkedMappings(ControlMap_pInstance);
    if (bInvertMovementThumbstick_Controls)
        sub_140ceee40(ControlMap_pInstance, g_pUserEvents + 0x28, 2, 12);
    sub_1407aea30(PlayerControls_pInstance);
}
