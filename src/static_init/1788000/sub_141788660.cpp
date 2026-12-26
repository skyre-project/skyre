// name: Setting_sUnequipItemOnPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abec8 is the setting "sUnequipItemOnPlayer")
#include "types/SettingInit.h"
extern "C" char DAT_1420abec8[];

extern "C" void sub_141788660() {
    DestroySetting<GameSettings>(DAT_1420abec8);
}
