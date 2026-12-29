// name: Setting_sNoFastTravelCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acab0 is the setting "sNoFastTravelCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acab0[];
extern "C" void dtor_1417827b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400757d0() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelCombat_Setting);
    crt_atexit(dtor_1417827b0);
}
