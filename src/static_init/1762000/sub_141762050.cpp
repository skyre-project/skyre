// name: Setting_fArrowBowSlowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73f8 is the setting "fArrowBowSlowMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a73f8[];

extern "C" void sub_141762050() {
    DestroySetting<GameSettings>(fArrowBowSlowMult_Setting);
}
