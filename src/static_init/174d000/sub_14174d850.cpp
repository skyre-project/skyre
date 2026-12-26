// name: Setting_fTetherOffsetZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e178 is the setting "fTetherOffsetZ:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e178[];

extern "C" void sub_14174d850() {
    DestroySetting<IniSettings>(DAT_14209e178);
}
