// name: Setting_fLODFadeOutItemMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ea0 is the setting "fLODFadeOutItemMultComplex:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5ea0[];

extern "C" void sub_1417959a0() {
    DestroySetting<IniSettings>(DAT_1420b5ea0);
}
