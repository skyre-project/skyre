// name: Setting_fWortStrMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab100 is the setting "fWortStrMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab100[];

extern "C" void sub_141779de0() {
    DestroySetting<GameSettings>(fWortStrMult_Setting);
}
