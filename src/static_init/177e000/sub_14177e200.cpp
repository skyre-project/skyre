// name: Setting_sDeleteModConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae820 is the setting "sDeleteModConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae820[];

extern "C" void sub_14177e200() {
    DestroySetting<GameSettings>(DAT_1420ae820);
}
