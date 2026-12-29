// name: Setting_bConvertNonUtilitySaves_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54b0 is the setting "bConvertNonUtilitySaves:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b54b0[];

extern "C" void sub_141793870() {
    DestroySetting<IniSettings>(bConvertNonUtilitySaves_SaveGame_Setting);
}
