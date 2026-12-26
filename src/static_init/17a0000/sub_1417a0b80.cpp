// name: Setting_bVATSProjectileDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94d0 is the setting "bVATSProjectileDebug:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b94d0[];

extern "C" void sub_1417a0b80() {
    DestroySetting<IniSettings>(DAT_1420b94d0);
}
