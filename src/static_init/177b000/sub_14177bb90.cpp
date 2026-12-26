// name: Setting_sAccept_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abcd0 is the setting "sAccept")
#include "types/SettingInit.h"
extern "C" char DAT_1420abcd0[];

extern "C" void sub_14177bb90() {
    DestroySetting<GameSettings>(DAT_1420abcd0);
}
