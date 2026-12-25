// name: Journal_InputMapping_ResetToDefaults  // src: GUESS (confidence: medium) (loads the default controls, resolves the linked ones and loads the user's gamepad file again)
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void sub_140ceece0(char* a);
extern "C" long long ControlMap_ResolveLinkedMappings(char* a);  // 140cefed0
extern "C" void sub_140ceee40(char* a, char* b, int c, unsigned);
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_1432048d0;
extern "C" char DAT_1420bc718;
extern "C" long long sub_1409a8730() {
    s64 result;
    sub_140ceece0(ControlMap_pInstance);
    result = ControlMap_ResolveLinkedMappings(ControlMap_pInstance);
    if (bInvertMovementThumbstick_Controls)
        sub_140ceee40(ControlMap_pInstance, g_pUserEvents + 0x28, 2, 0xc);
    return result;
}
