// name: Setting_bAllowDeactivationWhileWarmStarting_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17a8 is the setting "bAllowDeactivationWhileWarmStarting:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d17a8[];

extern "C" void sub_1417b35f0() {
    DestroySetting<IniSettings>(bAllowDeactivationWhileWarmStarting_HAVOK_Setting);
}
