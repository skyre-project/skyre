// name: Setting_sDeviceRemoved_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac588 is the setting "sDeviceRemoved")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac588[];

extern "C" void sub_14177e390() {
    DestroySetting<GameSettings>(DAT_1420ac588);
}
