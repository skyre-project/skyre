// name: Setting_fVATSTargetScanRotateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62b8 is the setting "fVATSTargetScanRotateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a62b8[];

extern "C" void sub_14176b6f0() {
    DestroySetting<GameSettings>(fVATSTargetScanRotateMult_Setting);
}
