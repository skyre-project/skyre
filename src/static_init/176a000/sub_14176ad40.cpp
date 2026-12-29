// name: Setting_fVATSMoveCameraYPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6348 is the setting "fVATSMoveCameraYPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6348[];

extern "C" void sub_14176ad40() {
    DestroySetting<GameSettings>(fVATSMoveCameraYPercent_Setting);
}
