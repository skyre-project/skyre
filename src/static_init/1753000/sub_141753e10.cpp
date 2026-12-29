// name: Setting_fLockTrapGoOffMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd20 is the setting "fLockTrapGoOffMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fd20[];

extern "C" void sub_141753e10() {
    DestroySetting<GameSettings>(fLockTrapGoOffMult_Setting);
}
