// name: Setting_fSandBoxSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08a8 is the setting "fSandBoxSearchRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a08a8[];

extern "C" void sub_141754bd0() {
    DestroySetting<GameSettings>(DAT_1420a08a8);
}
