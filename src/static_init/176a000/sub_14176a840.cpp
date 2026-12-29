// name: Setting_fVATSGrenadeTargetArea_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ab8 is the setting "fVATSGrenadeTargetArea")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ab8[];

extern "C" void sub_14176a840() {
    DestroySetting<GameSettings>(fVATSGrenadeTargetArea_Setting);
}
