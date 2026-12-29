// name: Setting_fHandHealthMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5be0 is the setting "fHandHealthMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5be0[];

extern "C" void sub_141767910() {
    DestroySetting<GameSettings>(fHandHealthMin_Setting);
}
