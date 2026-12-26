// name: Setting_sHarnessBoneCart_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e220 is the setting "sHarnessBoneCart:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e220[];

extern "C" void sub_14174d940() {
    DestroySetting<IniSettings>(DAT_14209e220);
}
