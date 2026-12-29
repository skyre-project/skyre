// name: Setting_fDamageMeleeWeapCondBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7068 is the setting "fDamageMeleeWeapCondBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7068[];

extern "C" void sub_141765e80() {
    DestroySetting<GameSettings>(fDamageMeleeWeapCondBase_Setting);
}
