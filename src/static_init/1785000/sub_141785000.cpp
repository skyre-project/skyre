// name: Setting_sRSMEyeTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adea8 is the setting "sRSMEyeTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeTypes[];

extern "C" void sub_141785000() {
    DestroySetting<GameSettings>(Setting_sRSMEyeTypes);
}
