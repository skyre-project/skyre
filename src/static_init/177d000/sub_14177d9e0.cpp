// name: Setting_sConstructibleMenuConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afac8 is the setting "sConstructibleMenuConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420afac8[];

extern "C" void sub_14177d9e0() {
    DestroySetting<GameSettings>(DAT_1420afac8);
}
