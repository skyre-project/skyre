// name: Setting_sJewelry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc48 is the setting "sJewelry")
#include "types/SettingInit.h"
extern "C" char DAT_1420afc48[];

extern "C" void sub_141780b40() {
    DestroySetting<GameSettings>(DAT_1420afc48);
}
