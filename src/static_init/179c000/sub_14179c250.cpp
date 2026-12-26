// name: Setting_fMapMarkerUpdateTime_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7210 is the setting "fMapMarkerUpdateTime:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7210[];

extern "C" void sub_14179c250() {
    DestroySetting<IniSettings>(DAT_1420b7210);
}
