// name: Setting_fLockLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc90 is the setting "fLockLevelMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fc90[];

extern "C" void sub_141753be0() {
    DestroySetting<GameSettings>(fLockLevelMult_Setting);
}
