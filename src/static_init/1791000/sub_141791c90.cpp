// name: Setting_bUseKinect_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b47c8 is the setting "bUseKinect:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b47c8[];

extern "C" void sub_141791c90() {
    DestroySetting<IniPrefSettings>(bUseKinect_Controls_Setting);
}
