// name: Setting_fLODFadeOutPercent_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077680 is the setting "fLODFadeOutPercent:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_142077680[];

extern "C" void sub_14173e8d0() {
    DestroySetting<IniSettings>(DAT_142077680);
}
