// name: Setting_sSecondOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1b0 is the setting "sSecondOrdSuffix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a1b0[];

extern "C" void sub_141744bf0() {
    DestroySetting<GameSettings>(sSecondOrdSuffix_Setting);
}
