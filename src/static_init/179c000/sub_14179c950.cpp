// name: Setting_sTrackProgressPath_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7288 is the setting "sTrackProgressPath:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7288[];

extern "C" void sub_14179c950() {
    DestroySetting<IniSettings>(sTrackProgressPath_GamePlay_Setting);
}
