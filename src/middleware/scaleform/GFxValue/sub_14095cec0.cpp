// name: MainMenu_CloseModManager  // src: GUESS (confidence: low) (asks the mod manager to close, then sends message 9 to the menus)
#include "global_names.h"  // global names

namespace {
// Struct_14095cec0_DAT_1421a05c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095cec0_DAT_1421a05c8 {
    unsigned char _pad_0[0xA8];
    unsigned char menuName[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14095cec0_DAT_1421a05c8) == 0xB0, "Struct_14095cec0_DAT_1421a05c8 layout");
}

extern "C" void ModManagerMenu_CloseWhenIdle();  // 1405b51e0
extern "C" long long SendUIMessage_6eb60(void* self, unsigned int a, unsigned int b);  // 14116eb60
extern "C" void* DAT_1421a05c8;

extern "C" long long sub_14095cec0() {
    ModManagerMenu_CloseWhenIdle();
    return SendUIMessage_6eb60(((Struct_14095cec0_DAT_1421a05c8*)g_pInterfaceStrings)->menuName, 9u, 0u);
}
