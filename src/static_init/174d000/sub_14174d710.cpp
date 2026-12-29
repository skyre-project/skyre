// name: Setting_fMass_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e268 is the setting "fMass:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e268[];

extern "C" void sub_14174d710() {
    DestroySetting<IniSettings>(fMass_Cart_Setting);
}
