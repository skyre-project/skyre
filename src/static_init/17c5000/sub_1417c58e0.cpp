// name: Setting_fLightingOutputColourClampPostLit_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8cf8 is the setting "fLightingOutputColourClampPostLit:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8cf8[];

extern "C" void sub_1417c58e0() {
    DestroySetting<IniPrefSettings>(DAT_1420d8cf8);
}
