// name: Setting_fWarmStartMaxTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1790 is the setting "fWarmStartMaxTime:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1790[];

extern "C" void sub_1417b3730() {
    DestroySetting<IniSettings>(fWarmStartMaxTime_HAVOK_Setting);
}
