// name: Setting_fSneakAlertMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed48 is the setting "fSneakAlertMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed48[];

extern "C" void sub_1417556c0() {
    DestroySetting<GameSettings>(fSneakAlertMod_Setting);
}
