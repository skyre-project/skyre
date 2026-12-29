// name: Setting_fHorsePivotX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0d0 is the setting "fHorsePivotX:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e0d0[];

extern "C" void sub_14174d620() {
    DestroySetting<IniSettings>(fHorsePivotX_Cart_Setting);
}
