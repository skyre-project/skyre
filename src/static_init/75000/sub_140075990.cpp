// name: Setting_sNoFastTravelOverencumbered_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acaf8 is the setting "sNoFastTravelOverencumbered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acaf8[];
extern "C" void dtor_1417828f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075990() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelOverencumbered_Setting);
    crt_atexit(dtor_1417828f0);
}
