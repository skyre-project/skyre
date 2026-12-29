// name: Setting_fLODFadeOutPercent_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077680 is the setting "fLODFadeOutPercent:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077680[];

extern "C" void sub_14173e8d0() {
    DestroySetting<IniSettings>(fLODFadeOutPercent_LOD_Setting);
}
