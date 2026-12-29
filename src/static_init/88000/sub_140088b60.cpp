// name: Setting_fDragonRiderLandingZoneClearRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b32c8 is the setting "fDragonRiderLandingZoneClearRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b32c8[];
extern "C" void dtor_14178dd50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140088b60() throw(...) {
    AddSetting<GameSettings>(fDragonRiderLandingZoneClearRadius_Setting);
    atexit(dtor_14178dd50);
}
