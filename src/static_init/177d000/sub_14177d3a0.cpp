// name: Setting_sChoose_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abdc0 is the setting "sChoose")
#include "types/SettingInit.h"
extern "C" char DAT_1420abdc0[];

extern "C" void sub_14177d3a0() {
    DestroySetting<GameSettings>(DAT_1420abdc0);
}
