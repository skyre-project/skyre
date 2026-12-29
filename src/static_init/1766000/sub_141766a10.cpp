// name: Setting_fExplodeLimbRemovalDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c78 is the setting "fExplodeLimbRemovalDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c78[];

extern "C" void sub_141766a10() {
    DestroySetting<GameSettings>(fExplodeLimbRemovalDelay_Setting);
}
