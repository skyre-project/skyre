// name: Setting_sTESVDLC2FlyingMountLandingMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af540 is the setting "sTESVDLC2FlyingMountLandingMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af540[];

extern "C" void sub_1417881b0() {
    DestroySetting<GameSettings>(sTESVDLC2FlyingMountLandingMessage_Setting);
}
