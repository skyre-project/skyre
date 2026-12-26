// name: Setting_iDetectionPicks_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6980 is the setting "iDetectionPicks:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6980[];

extern "C" void sub_141799530() {
    DestroySetting<IniSettings>(DAT_1420b6980);
}
