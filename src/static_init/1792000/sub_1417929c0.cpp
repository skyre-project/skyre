// name: Setting_fGravity_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4c68 is the setting "fGravity:Verlet")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4c68[];

extern "C" void sub_1417929c0() {
    DestroySetting<IniSettings>(fGravity_Verlet_Setting);
}
