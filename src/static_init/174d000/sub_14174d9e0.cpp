// name: Setting_sHarnessBoneRight_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e208 is the setting "sHarnessBoneRight:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e208[];

extern "C" void sub_14174d9e0() {
    DestroySetting<IniSettings>(sHarnessBoneRight_Cart_Setting);
}
