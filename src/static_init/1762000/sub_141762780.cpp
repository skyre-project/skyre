// name: Setting_fBlockAmountHandToHandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71d0 is the setting "fBlockAmountHandToHandMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a71d0[];

extern "C" void sub_141762780() {
    DestroySetting<GameSettings>(fBlockAmountHandToHandMult_Setting);
}
