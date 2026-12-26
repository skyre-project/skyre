// name: Setting_uCapeClothNumPin_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e00 is the setting "uCapeClothNumPin:Verlet")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6e00[];

extern "C" void sub_141799710() {
    DestroySetting<IniSettings>(DAT_1420b6e00);
}
