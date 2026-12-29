// name: Setting_bCopySaveGameToHostOrMemStick_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54c8 is the setting "bCopySaveGameToHostOrMemStick:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b54c8[];

extern "C" void sub_1417938c0() {
    DestroySetting<IniSettings>(bCopySaveGameToHostOrMemStick_SaveGame_Setting);
}
