// name: Setting_sTraitsTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf88 is the setting "sTraitsTitle")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf88[];

extern "C" void sub_141788570() {
    DestroySetting<GameSettings>(DAT_1420abf88);
}
