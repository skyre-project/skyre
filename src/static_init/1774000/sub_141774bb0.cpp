// name: Setting_fVATSSmartCameraCheckStepDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa260 is the setting "fVATSSmartCameraCheckStepDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa260[];

extern "C" void sub_141774bb0() {
    DestroySetting<GameSettings>(fVATSSmartCameraCheckStepDistance_Setting);
}
