// name: Setting_fLockTrapGoOffBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd08 is the setting "fLockTrapGoOffBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209fd08[];

extern "C" void sub_141753dc0() {
    DestroySetting<GameSettings>(DAT_14209fd08);
}
