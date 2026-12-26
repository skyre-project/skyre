// name: Setting_sPCControlsTriggerPrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01b8 is the setting "sPCControlsTriggerPrefix")
#include "types/SettingInit.h"
extern "C" char DAT_1420b01b8[];

extern "C" void sub_141783bb0() {
    DestroySetting<GameSettings>(DAT_1420b01b8);
}
