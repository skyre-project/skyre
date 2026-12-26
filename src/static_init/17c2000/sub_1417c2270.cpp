// name: Setting_fLensFlareGlobalIntensity_ImageSpace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ee0 is the setting "fLensFlareGlobalIntensity:ImageSpace")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6ee0[];

extern "C" void sub_1417c2270() {
    DestroySetting<IniSettings>(DAT_1420d6ee0);
}
