// name: Setting_iGrassCellRadius_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079470 is the setting "iGrassCellRadius:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_142079470[];

extern "C" void sub_141742190() {
    DestroySetting<IniSettings>(DAT_142079470);
}
