// name: Setting_fWortalchmult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0e8 is the setting "fWortalchmult")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab0e8[];

extern "C" void sub_141779d40() {
    DestroySetting<GameSettings>(DAT_1420ab0e8);
}
