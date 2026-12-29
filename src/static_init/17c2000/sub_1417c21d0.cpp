// name: Setting_bLensFlare_ImageSpace_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6eb0 is the setting "bLensFlare:ImageSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6eb0[];

extern "C" void sub_1417c21d0() {
    DestroySetting<IniPrefSettings>(bLensFlare_ImageSpace_Setting);
}
