// name: Setting_sDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd50 is the setting "sDamage")
#include "types/SettingInit.h"
extern "C" char DAT_1420afd50[];

extern "C" void sub_14177e070() {
    DestroySetting<GameSettings>(DAT_1420afd50);
}
