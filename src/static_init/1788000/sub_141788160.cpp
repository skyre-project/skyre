// name: Setting_sTESVDLC2FlyingMountCannotLandMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af528 is the setting "sTESVDLC2FlyingMountCannotLandMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420af528[];

extern "C" void sub_141788160() {
    DestroySetting<GameSettings>(DAT_1420af528);
}
