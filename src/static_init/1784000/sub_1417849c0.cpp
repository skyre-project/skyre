// name: Setting_sRSMBrowWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae088 is the setting "sRSMBrowWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowWidth[];

extern "C" void sub_1417849c0() {
    DestroySetting<GameSettings>(Setting_sRSMBrowWidth);
}
