// name: Setting_fCombatSpeakHitChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d78 is the setting "fCombatSpeakHitChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5d78[];

extern "C" void sub_141765250() {
    DestroySetting<GameSettings>(DAT_1420a5d78);
}
