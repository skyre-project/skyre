// name: Setting_bAutoAimBasedOnDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52b0 is the setting "bAutoAimBasedOnDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a52b0[];

extern "C" void sub_141761380() {
    DestroySetting<GameSettings>(bAutoAimBasedOnDistance_Setting);
}
