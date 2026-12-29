// name: Setting_sRumble_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae388 is the setting "sRumble")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae388[];

extern "C" void sub_141786a40() {
    DestroySetting<GameSettings>(sRumble_Setting);
}
