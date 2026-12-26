// name: Setting_bWarnOnMaterialCollisions_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d90f0 is the setting "bWarnOnMaterialCollisions:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d90f0[];

extern "C" void sub_1417c6780() {
    DestroySetting<IniSettings>(DAT_1420d90f0);
}
