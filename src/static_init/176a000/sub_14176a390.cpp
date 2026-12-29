// name: Setting_fVATSCameraMinTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5580 is the setting "fVATSCameraMinTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5580[];

extern "C" void sub_14176a390() {
    DestroySetting<GameSettings>(fVATSCameraMinTime_Setting);
}
