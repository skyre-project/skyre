// name: Setting_fCartPivotZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0b8 is the setting "fCartPivotZ:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e0b8[];

extern "C" void sub_14174d3a0() {
    DestroySetting<IniSettings>(fCartPivotZ_Cart_Setting);
}
