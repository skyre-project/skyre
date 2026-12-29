// name: Setting_fAIPowerAttackCreatureChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5238 is the setting "fAIPowerAttackCreatureChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5238[];

extern "C" void sub_141761ab0() {
    DestroySetting<GameSettings>(fAIPowerAttackCreatureChance_Setting);
}
