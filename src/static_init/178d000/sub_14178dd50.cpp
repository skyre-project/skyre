// name: Setting_fDragonRiderLandingZoneClearRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b32c8 is the setting "fDragonRiderLandingZoneClearRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b32c8[];

extern "C" void sub_14178dd50() {
    DestroySetting<GameSettings>(fDragonRiderLandingZoneClearRadius_Setting);
}
