// name: Setting_fVATSSmartCameraCheckStepCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa278 is the setting "fVATSSmartCameraCheckStepCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa278[];

extern "C" void sub_141774b60() {
    DestroySetting<GameSettings>(fVATSSmartCameraCheckStepCount_Setting);
}
