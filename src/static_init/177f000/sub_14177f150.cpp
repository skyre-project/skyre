// name: Setting_sEquipItemOnPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abeb0 is the setting "sEquipItemOnPlayer")
#include "types/SettingInit.h"
extern "C" char DAT_1420abeb0[];

extern "C" void sub_14177f150() {
    DestroySetting<GameSettings>(DAT_1420abeb0);
}
