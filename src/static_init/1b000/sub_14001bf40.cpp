// name: Setting_fDragonLandingZoneClearRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bdf0 is the setting "fDragonLandingZoneClearRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bdf0[];
extern "C" void Setting_fDragonLandingZoneClearRadius_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001bf40() throw(...) {
    AddSetting<GameSettings>(fDragonLandingZoneClearRadius_Setting);
    crt_atexit(Setting_fDragonLandingZoneClearRadius_AtExit);
}
