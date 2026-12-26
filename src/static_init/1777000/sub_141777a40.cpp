// name: Setting_fMagicCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7d8 is the setting "fMagicCostScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab7d8[];

extern "C" void sub_141777a40() {
    DestroySetting<GameSettings>(DAT_1420ab7d8);
}
