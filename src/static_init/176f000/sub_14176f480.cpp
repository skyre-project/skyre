// name: Setting_fDiffMultHPToPCN_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5a8 is the setting "fDiffMultHPToPCN")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5a8[];

extern "C" void sub_14176f480() {
    DestroySetting<GameSettings>(fDiffMultHPToPCN_Setting);
}
