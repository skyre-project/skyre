// name: ToggleEmotions_Execute  // src: EXE (script command table entry 14208e990 "ToggleEmotions": its execute function)
// NPC Facial Emotions toggle: flips the enable byte and prints the new state.
#include "global_names.h"  // global names

namespace {
// Struct_140371560_DAT_14219e5e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140371560_DAT_14219e5e0 {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140371560_DAT_14219e5e0) == 0x10, "Struct_140371560_DAT_14219e5e0 layout");
}
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_14219e5e0;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841500[];
extern "C" char DAT_1418414f0[];
extern "C" char DAT_1418415d8[];

extern "C" char sub_140371560() {
    const char* stateText = str_Disabled_copy2;  // src: GUESS (medium)
    *((char*)((Struct_140371560_DAT_14219e5e0*)BSFaceGenManager_pInstance)->isEnabled) = *((char*)((Struct_140371560_DAT_14219e5e0*)BSFaceGenManager_pInstance)->isEnabled) == 0;
    if (*((char*)((Struct_140371560_DAT_14219e5e0*)BSFaceGenManager_pInstance)->isEnabled))
        stateText = str_Enabled_copy2;
    ConsoleLog_PrintLine(g_pConsoleLog, str_NPCFacialEmotionsS, stateText);
    return 1;
}
