// name: Setting_fStaggerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cc8 is the setting "fStaggerMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7cc8[];

extern "C" void sub_141769c10() {
    DestroySetting<GameSettings>(DAT_1420a7cc8);
}
