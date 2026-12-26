// name: Setting_fAITurnSpeedScale_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8080 is the setting "fAITurnSpeedScale:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8080[];

extern "C" void sub_14179d910() {
    DestroySetting<IniSettings>(DAT_1420b8080);
}
