// name: Setting_sNoFastTravelHostileActorsNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af7f8 is the setting "sNoFastTravelHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af7f8[];
extern "C" void dtor_141782850();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400758b0() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelHostileActorsNear_Setting);
    crt_atexit(dtor_141782850);
}
