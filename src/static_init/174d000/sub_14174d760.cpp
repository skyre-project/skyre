// name: Setting_fPoleZOffset_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1c0 is the setting "fPoleZOffset:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e1c0[];

extern "C" void sub_14174d760() {
    DestroySetting<IniSettings>(fPoleZOffset_Cart_Setting);
}
