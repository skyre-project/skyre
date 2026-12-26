// name: Setting_fBribeCostCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f678 is the setting "fBribeCostCurve")
#include "types/SettingInit.h"
extern "C" char DAT_14209f678[];

extern "C" void sub_141751660() {
    DestroySetting<GameSettings>(DAT_14209f678);
}
