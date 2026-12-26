// name: Setting_sScrollEquipped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac138 is the setting "sScrollEquipped")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac138[];

extern "C" void sub_141786fe0() {
    DestroySetting<GameSettings>(DAT_1420ac138);
}
