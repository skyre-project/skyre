// name: Setting_sTESVDLC2FlyingDragonNoCastMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af510 is the setting "sTESVDLC2FlyingDragonNoCastMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420af510[];

extern "C" void sub_1417880c0() {
    DestroySetting<GameSettings>(DAT_1420af510);
}
