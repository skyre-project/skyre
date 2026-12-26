// name: Setting_sMaster_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7d8 is the setting "sMaster")
#include "types/SettingInit.h"
extern "C" char Setting_sMaster[];

extern "C" void sub_1417819f0() {
    DestroySetting<GameSettings>(Setting_sMaster);
}
