// name: Setting_fVATSCameraCutAwayDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bed0 is the setting "fVATSCameraCutAwayDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bed0[];

extern "C" void sub_1417499f0() {
    DestroySetting<GameSettings>(fVATSCameraCutAwayDistance_Setting);
}
