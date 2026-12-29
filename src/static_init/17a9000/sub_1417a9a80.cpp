// name: Setting_fSleepFaderTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb8f8 is the setting "fSleepFaderTime:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb8f8[];

extern "C" void sub_1417a9a80() {
    DestroySetting<IniSettings>(fSleepFaderTime_Interface_Setting);
}
