// name: Setting_fDragonLandingZoneClearRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bdf0 is the setting "fDragonLandingZoneClearRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bdf0[];

extern "C" void sub_1417498a0() {
    DestroySetting<GameSettings>(fDragonLandingZoneClearRadius_Setting);
}
