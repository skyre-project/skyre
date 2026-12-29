// name: Setting_fTogglePOVDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8650 is the setting "fTogglePOVDelay:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8650[];

extern "C" void sub_14179f940() {
    DestroySetting<IniSettings>(fTogglePOVDelay_Controls_Setting);
}
