// name: Setting_sLocalCharacterDataPath_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077cd0 is the setting "sLocalCharacterDataPath:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077cd0[];

extern "C" void sub_1417405f0() {
    DestroySetting<IniSettings>(sLocalCharacterDataPath_General_Setting);
}
