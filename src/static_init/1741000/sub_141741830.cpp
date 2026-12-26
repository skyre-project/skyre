// name: Setting_bDecalMultithreaded_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079298 is the setting "bDecalMultithreaded:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_142079298[];

extern "C" void sub_141741830() {
    DestroySetting<IniSettings>(DAT_142079298);
}
