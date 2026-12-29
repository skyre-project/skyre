// name: Setting_sNoFastTravelInAir_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acb28 is the setting "sNoFastTravelInAir")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb28[];
extern "C" void dtor_1417828a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075920() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelInAir_Setting);
    crt_atexit(dtor_1417828a0);
}
