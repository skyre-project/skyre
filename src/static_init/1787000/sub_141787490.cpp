// name: Setting_sShoutAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf58 is the setting "sShoutAdded")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf58[];

extern "C" void sub_141787490() {
    DestroySetting<GameSettings>(DAT_1420abf58);
}
