// name: Setting_fGravMult_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e238 is the setting "fGravMult:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e238[];

extern "C" void sub_14174d4e0() {
    DestroySetting<IniSettings>(fGravMult_Cart_Setting);
}
