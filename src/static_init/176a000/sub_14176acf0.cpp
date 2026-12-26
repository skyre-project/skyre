// name: Setting_fVATSMoveCameraXPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6330 is the setting "fVATSMoveCameraXPercent")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6330[];

extern "C" void sub_14176acf0() {
    DestroySetting<GameSettings>(DAT_1420a6330);
}
