// name: Setting_fHorsePivotZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e100 is the setting "fHorsePivotZ:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e100[];

extern "C" void sub_14174d6c0() {
    DestroySetting<IniSettings>(fHorsePivotZ_Cart_Setting);
}
