// name: Setting_sBloodSplatterFlare01Filename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e10 is the setting "sBloodSplatterFlare01Filename")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e10[];

extern "C" void sub_14176d9f0() {
    DestroySetting<GameSettings>(sBloodSplatterFlare01Filename_Setting);
}
