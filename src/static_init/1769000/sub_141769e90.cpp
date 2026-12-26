// name: Setting_fStaminaBlockBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ba8 is the setting "fStaminaBlockBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7ba8[];

extern "C" void sub_141769e90() {
    DestroySetting<GameSettings>(DAT_1420a7ba8);
}
