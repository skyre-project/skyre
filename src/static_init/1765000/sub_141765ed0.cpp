// name: Setting_fDamageMeleeWeapCondMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7080 is the setting "fDamageMeleeWeapCondMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7080[];

extern "C" void sub_141765ed0() {
    DestroySetting<GameSettings>(fDamageMeleeWeapCondMult_Setting);
}
