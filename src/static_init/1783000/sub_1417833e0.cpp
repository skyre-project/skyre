// name: Setting_sNone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abdf0 is the setting "sNone")
#include "types/SettingInit.h"
extern "C" char DAT_1420abdf0[];

extern "C" void sub_1417833e0() {
    DestroySetting<GameSettings>(DAT_1420abdf0);
}
