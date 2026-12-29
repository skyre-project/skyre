// name: Setting_iVATSCameraHitDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5538 is the setting "iVATSCameraHitDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5538[];

extern "C" void sub_14176d720() {
    DestroySetting<GameSettings>(iVATSCameraHitDist_Setting);
}
