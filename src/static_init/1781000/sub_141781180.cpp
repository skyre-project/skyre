// name: Setting_sLegendaryResetSecondConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebe0 is the setting "sLegendaryResetSecondConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aebe0[];

extern "C" void sub_141781180() {
    DestroySetting<GameSettings>(sLegendaryResetSecondConfirm_Setting);
}
