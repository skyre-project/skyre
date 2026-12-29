// name: Setting_fHotKeyDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420babf8 is the setting "fHotKeyDelay:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420babf8[];

extern "C" void sub_1417a6100() {
    DestroySetting<IniSettings>(fHotKeyDelay_Controls_Setting);
}
