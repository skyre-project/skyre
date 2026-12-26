// name: Setting_fStaggerAttackBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6090 is the setting "fStaggerAttackBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6090[];

extern "C" void sub_1417697b0() {
    DestroySetting<GameSettings>(DAT_1420a6090);
}
