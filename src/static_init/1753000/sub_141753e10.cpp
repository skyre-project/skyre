// name: Setting_fLockTrapGoOffMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd20 is the setting "fLockTrapGoOffMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fd20[];

extern "C" void sub_141753e10() {
    DestroySetting<GameSettings>(DAT_14209fd20);
}
