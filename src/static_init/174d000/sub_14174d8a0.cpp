// name: Setting_fTipImpulse_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e028 is the setting "fTipImpulse:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e028[];

extern "C" void sub_14174d8a0() {
    DestroySetting<IniSettings>(fTipImpulse_Cart_Setting);
}
