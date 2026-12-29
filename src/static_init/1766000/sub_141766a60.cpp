// name: Setting_fExplodeLimbRemovalDelayVATS_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c90 is the setting "fExplodeLimbRemovalDelayVATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c90[];

extern "C" void sub_141766a60() {
    DestroySetting<GameSettings>(fExplodeLimbRemovalDelayVATS_Setting);
}
