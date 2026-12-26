// name: Setting_fStaggerMassMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6108 is the setting "fStaggerMassMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6108[];

extern "C" void sub_141769ad0() {
    DestroySetting<GameSettings>(DAT_1420a6108);
}
