// name: Setting_sTESVDLC2FlyingMountCancelLandingMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af558 is the setting "sTESVDLC2FlyingMountCancelLandingMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420af558[];

extern "C" void sub_141788110() {
    DestroySetting<GameSettings>(DAT_1420af558);
}
