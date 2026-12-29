// name: Setting_fMaxSellMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeaf0 is the setting "fMaxSellMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeaf0[];

extern "C" void sub_14177a880() {
    DestroySetting<GameSettings>(fMaxSellMult_Setting);
}
