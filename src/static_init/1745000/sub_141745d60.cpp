// name: Setting_fMinAmmoWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a978 is the setting "fMinAmmoWeight")
#include "types/SettingInit.h"
extern "C" char DAT_14207a978[];

extern "C" void sub_141745d60() {
    DestroySetting<GameSettings>(DAT_14207a978);
}
