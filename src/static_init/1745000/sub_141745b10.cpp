// name: Setting_fArrowWobbleCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a8d0 is the setting "fArrowWobbleCurve")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a8d0[];

extern "C" void sub_141745b10() {
    DestroySetting<GameSettings>(fArrowWobbleCurve_Setting);
}
