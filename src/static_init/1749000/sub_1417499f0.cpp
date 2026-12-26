// name: Setting_fVATSCameraCutAwayDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bed0 is the setting "fVATSCameraCutAwayDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14207bed0[];

extern "C" void sub_1417499f0() {
    DestroySetting<GameSettings>(DAT_14207bed0);
}
