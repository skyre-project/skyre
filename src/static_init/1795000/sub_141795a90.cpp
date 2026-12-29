// name: Setting_fLODFadeOutObjectMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e88 is the setting "fLODFadeOutObjectMultComplex:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5e88[];

extern "C" void sub_141795a90() {
    DestroySetting<IniSettings>(fLODFadeOutObjectMultComplex_LOD_Setting);
}
