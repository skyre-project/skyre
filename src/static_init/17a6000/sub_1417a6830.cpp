// name: Setting_fShoutMeterFinishTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacf8 is the setting "fShoutMeterFinishTime:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bacf8[];

extern "C" void sub_1417a6830() {
    DestroySetting<GameSettings>(DAT_1420bacf8);
}
