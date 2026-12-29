// name: Setting_fPerkHeavyArmorNoviceDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a78 is the setting "fPerkHeavyArmorNoviceDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8a78[];

extern "C" void sub_141771cd0() {
    DestroySetting<GameSettings>(fPerkHeavyArmorNoviceDamageMult_Setting);
}
