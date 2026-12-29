// name: Setting_uCapeClothNumPin_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e00 is the setting "uCapeClothNumPin:Verlet")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6e00[];

extern "C" void sub_141799710() {
    DestroySetting<IniSettings>(uCapeClothNumPin_Verlet_Setting);
}
