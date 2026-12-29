// name: Setting_fLODFadeOutItemMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ea0 is the setting "fLODFadeOutItemMultComplex:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5ea0[];

extern "C" void sub_1417959a0() {
    DestroySetting<IniSettings>(fLODFadeOutItemMultComplex_LOD_Setting);
}
