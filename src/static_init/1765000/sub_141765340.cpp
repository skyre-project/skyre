// name: Setting_fCombatSpeakTauntChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d60 is the setting "fCombatSpeakTauntChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d60[];

extern "C" void sub_141765340() {
    DestroySetting<GameSettings>(fCombatSpeakTauntChance_Setting);
}
