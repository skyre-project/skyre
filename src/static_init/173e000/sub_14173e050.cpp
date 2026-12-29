// name: Setting_fLeveledLockMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420772d8 is the setting "fLeveledLockMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420772d8[];

extern "C" void sub_14173e050() {
    DestroySetting<GameSettings>(fLeveledLockMult_Setting);
}
