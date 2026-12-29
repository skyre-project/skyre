// name: Setting_iFPSClamp_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b88 is the setting "iFPSClamp:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b88[];

extern "C" void sub_141795db0() {
    DestroySetting<IniSettings>(iFPSClamp_General_Setting);
}
