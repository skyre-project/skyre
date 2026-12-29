// name: Setting_fVATSMoveCameraMaxSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6360 is the setting "fVATSMoveCameraMaxSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6360[];

extern "C" void sub_14176aca0() {
    DestroySetting<GameSettings>(fVATSMoveCameraMaxSpeed_Setting);
}
