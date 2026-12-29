// name: Setting_iShowHitVector_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6908 is the setting "iShowHitVector:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6908[];

extern "C" void sub_141799620() {
    DestroySetting<IniSettings>(iShowHitVector_Combat_Setting);
}
