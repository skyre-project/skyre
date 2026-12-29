// name: Setting_fPickPocketAmountBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11f0 is the setting "fPickPocketAmountBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a11f0[];

extern "C" void sub_141754220() {
    DestroySetting<GameSettings>(fPickPocketAmountBase_Setting);
}
