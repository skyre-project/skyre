// name: Setting_fGrassFadeRange_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420793f8 is the setting "fGrassFadeRange:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_1420793f8[];

extern "C" void sub_141741fb0() {
    DestroySetting<IniSettings>(DAT_1420793f8);
}
