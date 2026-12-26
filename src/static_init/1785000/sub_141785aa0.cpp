// name: Setting_sRSMSex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade18 is the setting "sRSMSex")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMSex[];

extern "C" void sub_141785aa0() {
    DestroySetting<GameSettings>(Setting_sRSMSex);
}
