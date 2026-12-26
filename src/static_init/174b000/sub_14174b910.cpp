// name: Setting_iDaysToRespawnVendor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c648 is the setting "iDaysToRespawnVendor")
#include "types/SettingInit.h"
extern "C" char DAT_14209c648[];

extern "C" void sub_14174b910() {
    DestroySetting<GameSettings>(DAT_14209c648);
}
