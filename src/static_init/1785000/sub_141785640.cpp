// name: Setting_sRSMMouthForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0d0 is the setting "sRSMMouthForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMMouthForward[];

extern "C" void sub_141785640() {
    DestroySetting<GameSettings>(Setting_sRSMMouthForward);
}
