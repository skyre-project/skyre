// name: Setting_bUseKinect_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b47c8 is the setting "bUseKinect:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b47c8[];

extern "C" void sub_141791c90() {
    DestroySetting<IniPrefSettings>(DAT_1420b47c8);
}
