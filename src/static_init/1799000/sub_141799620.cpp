// name: Setting_iShowHitVector_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6908 is the setting "iShowHitVector:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6908[];

extern "C" void sub_141799620() {
    DestroySetting<IniSettings>(DAT_1420b6908);
}
