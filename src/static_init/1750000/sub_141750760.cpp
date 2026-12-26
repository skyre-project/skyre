// name: Setting_fAIRevertToScriptTracking_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1010 is the setting "fAIRevertToScriptTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1010[];

extern "C" void sub_141750760() {
    DestroySetting<GameSettings>(DAT_1420a1010);
}
