// name: Setting_sHarnessBoneCart_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e220 is the setting "sHarnessBoneCart:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e220[];

extern "C" void sub_14174d940() {
    DestroySetting<IniSettings>(sHarnessBoneCart_Cart_Setting);
}
