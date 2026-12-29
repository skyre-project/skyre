// name: Setting_fCartPivotY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0a0 is the setting "fCartPivotY:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e0a0[];

extern "C" void sub_14174d350() {
    DestroySetting<IniSettings>(fCartPivotY_Cart_Setting);
}
