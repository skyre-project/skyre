// name: Setting_sRetryText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61e8 is the setting "sRetryText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b61e8[];

extern "C" void sub_141796220() {
    DestroySetting<GameSettings>(sRetryText_Setting);
}
