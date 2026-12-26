// name: Setting_fVATSMoveCameraLimbPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6378 is the setting "fVATSMoveCameraLimbPercent")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6378[];

extern "C" void sub_14176ac50() {
    DestroySetting<GameSettings>(DAT_1420a6378);
}
