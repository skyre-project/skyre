// name: Setting_fAIPowerAttackNPCChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5250 is the setting "fAIPowerAttackNPCChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5250[];

extern "C" void sub_141761b50() {
    DestroySetting<GameSettings>(fAIPowerAttackNPCChance_Setting);
}
