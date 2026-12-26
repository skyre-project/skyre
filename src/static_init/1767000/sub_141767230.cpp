// name: Setting_fGunSpreadCondMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7668 is the setting "fGunSpreadCondMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7668[];

extern "C" void sub_141767230() {
    DestroySetting<GameSettings>(DAT_1420a7668);
}
