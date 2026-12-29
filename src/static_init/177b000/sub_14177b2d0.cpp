// name: Setting_fVATSCamZoomInTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8f0 is the setting "fVATSCamZoomInTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad8f0[];

extern "C" void sub_14177b2d0() {
    DestroySetting<GameSettings>(fVATSCamZoomInTime_Setting);
}
