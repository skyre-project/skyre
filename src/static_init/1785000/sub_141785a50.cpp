// name: Setting_sRSMScars_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf68 is the setting "sRSMScars")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMScars[];

extern "C" void sub_141785a50() {
    DestroySetting<GameSettings>(Setting_sRSMScars);
}
