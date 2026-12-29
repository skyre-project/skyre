// name: Setting_bVATSIgnoreProjectileTest_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7868 is the setting "bVATSIgnoreProjectileTest:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7868[];

extern "C" void sub_14179cfa0() {
    DestroySetting<IniSettings>(bVATSIgnoreProjectileTest_VATS_Setting);
}
