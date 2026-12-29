// name: Setting_fVATSMoveCameraLimbMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6390 is the setting "fVATSMoveCameraLimbMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6390[];

extern "C" void sub_14176ac00() {
    DestroySetting<GameSettings>(fVATSMoveCameraLimbMult_Setting);
}
