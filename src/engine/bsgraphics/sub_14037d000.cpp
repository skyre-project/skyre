// name: ToggleDOF_Execute  // src: EXE (script command table entry 142093c60 "ToggleDOF": its execute function)
// Console command: toggle depth-of-field flag and print its new state.
#include "global_names.h"  // global names
struct ImageSpaceEffectDepthOfField;
extern "C" void ConsoleLog_PrintLine(void* a /* src: GUESS (low) console output target */, void* b /* src: GUESS (low) format string */, ...);  // 14090f1b0
extern "C" ImageSpaceEffectDepthOfField* ImageSpaceManager_GetDepthOfFieldParams(void*);  // 1414eedb0
struct ImageSpaceManager;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141843688[];

typedef char* (*GetFn)(void*);

extern "C" char sub_14037d000() {
    bool dofEnabled = *(((GetFn)ImageSpaceManager_GetDepthOfFieldParams)(ImageSpaceManager_pInstance) + 0x148) == 0;  // src: GUESS (medium) new flag value is the inverse of the old one
    *(((GetFn)ImageSpaceManager_GetDepthOfFieldParams)(ImageSpaceManager_pInstance) + 0x148) = dofEnabled;
    char* settings = ((GetFn)ImageSpaceManager_GetDepthOfFieldParams)(ImageSpaceManager_pInstance);  // src: GUESS (low) object returned by singleton getter
    const char* stateName = settings[0x148] ? str_ON : str_OFF;  // src: GUESS (high) picks the on/off label
    ConsoleLog_PrintLine(g_pConsoleLog, str_DepthOfFieldIsNowS, stateName);
    return 1;
}
