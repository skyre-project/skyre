// name: Setting_fPickPocketAmountMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1208 is the setting "fPickPocketAmountMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1208[];

extern "C" void sub_141754270() {
    DestroySetting<GameSettings>(fPickPocketAmountMult_Setting);
}
