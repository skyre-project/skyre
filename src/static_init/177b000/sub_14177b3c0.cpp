// name: Setting_fVATSTargetSelectCamPanTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8d8 is the setting "fVATSTargetSelectCamPanTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad8d8[];

extern "C" void sub_14177b3c0() {
    DestroySetting<GameSettings>(fVATSTargetSelectCamPanTime_Setting);
}
