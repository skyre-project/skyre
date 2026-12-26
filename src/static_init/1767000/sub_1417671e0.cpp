// name: Setting_fGunSpreadCondBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7650 is the setting "fGunSpreadCondBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7650[];

extern "C" void sub_1417671e0() {
    DestroySetting<GameSettings>(DAT_1420a7650);
}
