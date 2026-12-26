// name: Setting_fDamageSneakAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70e0 is the setting "fDamageSneakAttackMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a70e0[];

extern "C" void sub_141766060() {
    DestroySetting<GameSettings>(DAT_1420a70e0);
}
