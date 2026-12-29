// name: Setting_sHarnessBoneLeft_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1f0 is the setting "sHarnessBoneLeft:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e1f0[];

extern "C" void sub_14174d990() {
    DestroySetting<IniSettings>(sHarnessBoneLeft_Cart_Setting);
}
