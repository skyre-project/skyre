// name: Setting_fBloodSplatterCountRandomMargin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e70 is the setting "fBloodSplatterCountRandomMargin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e70[];

extern "C" void sub_141762b40() {
    DestroySetting<GameSettings>(fBloodSplatterCountRandomMargin_Setting);
}
