// name: Setting_sMagicGuideNoPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abac0 is the setting "sMagicGuideNoPath")
#include "types/SettingInit.h"
extern "C" char DAT_1420abac0[];

extern "C" void sub_14177a420() {
    DestroySetting<GameSettings>(DAT_1420abac0);
}
