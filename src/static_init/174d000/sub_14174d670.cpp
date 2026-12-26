// name: Setting_fHorsePivotY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0e8 is the setting "fHorsePivotY:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e0e8[];

extern "C" void sub_14174d670() {
    DestroySetting<IniSettings>(DAT_14209e0e8);
}
