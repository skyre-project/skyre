// name: Setting_fBleedoutMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a13d0 is the setting "fBleedoutMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a13d0[];

extern "C" void sub_141751520() {
    DestroySetting<GameSettings>(fBleedoutMin_Setting);
}
