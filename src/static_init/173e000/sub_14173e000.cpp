// name: Setting_fLeveledActorMultVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077608 is the setting "fLeveledActorMultVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077608[];

extern "C" void sub_14173e000() {
    DestroySetting<GameSettings>(fLeveledActorMultVeryHard_Setting);
}
