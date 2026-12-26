// name: Setting_sRSMWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade30 is the setting "sRSMWeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMWeight[];

extern "C" void sub_141785b90() {
    DestroySetting<GameSettings>(Setting_sRSMWeight);
}
