// name: Setting_fCartRot2_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1a8 is the setting "fCartRot2:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e1a8[];

extern "C" void sub_14174d440() {
    DestroySetting<IniSettings>(fCartRot2_Cart_Setting);
}
