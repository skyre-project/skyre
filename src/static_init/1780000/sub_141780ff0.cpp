// name: Setting_sLearn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420affa8 is the setting "sLearn")
#include "types/SettingInit.h"
extern "C" char DAT_1420affa8[];

extern "C" void sub_141780ff0() {
    DestroySetting<GameSettings>(DAT_1420affa8);
}
