// name: Setting_fFriction_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e250 is the setting "fFriction:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e250[];

extern "C" void sub_14174d490() {
    DestroySetting<IniSettings>(fFriction_Cart_Setting);
}
