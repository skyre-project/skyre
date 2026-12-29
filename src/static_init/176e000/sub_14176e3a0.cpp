// name: Setting_fBribeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83d0 is the setting "fBribeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a83d0[];

extern "C" void sub_14176e3a0() {
    DestroySetting<GameSettings>(fBribeMult_Setting);
}
