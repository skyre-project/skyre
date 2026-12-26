// name: Setting_fLockPickBreakBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fcd8 is the setting "fLockPickBreakBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209fcd8[];

extern "C" void sub_141753c30() {
    DestroySetting<GameSettings>(DAT_14209fcd8);
}
