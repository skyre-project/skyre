// name: Setting_fLODFadeOutObjectMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ed0 is the setting "fLODFadeOutObjectMultCity:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5ed0[];

extern "C" void sub_141795a40() {
    DestroySetting<IniSettings>(DAT_1420b5ed0);
}
