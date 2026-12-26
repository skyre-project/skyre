// name: Setting_fSneakAlertMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed48 is the setting "fSneakAlertMod")
#include "types/SettingInit.h"
extern "C" char DAT_14209ed48[];

extern "C" void sub_1417556c0() {
    DestroySetting<GameSettings>(DAT_14209ed48);
}
