// name: Setting_fCartPivotX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e088 is the setting "fCartPivotX:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e088[];

extern "C" void sub_14174d300() {
    DestroySetting<IniSettings>(fCartPivotX_Cart_Setting);
}
