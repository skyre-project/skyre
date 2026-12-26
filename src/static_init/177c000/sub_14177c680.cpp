// name: Setting_sAttributesTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf70 is the setting "sAttributesTitle")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf70[];

extern "C" void sub_14177c680() {
    DestroySetting<GameSettings>(DAT_1420abf70);
}
