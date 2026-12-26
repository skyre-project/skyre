// name: Setting_fMoveEncumEffectNoWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa428 is the setting "fMoveEncumEffectNoWeapon")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa428[];

extern "C" void sub_141771410() {
    DestroySetting<GameSettings>(DAT_1420aa428);
}
