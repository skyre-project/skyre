// name: Setting_fLockPickBreakMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fcf0 is the setting "fLockPickBreakMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fcf0[];

extern "C" void sub_141753c80() {
    DestroySetting<GameSettings>(DAT_14209fcf0);
}
