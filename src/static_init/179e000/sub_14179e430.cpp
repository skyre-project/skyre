// name: Setting_bGamePadRumble_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83b0 is the setting "bGamePadRumble:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b83b0[];

extern "C" void sub_14179e430() {
    DestroySetting<IniPrefSettings>(bGamePadRumble_Controls_Setting);
}
