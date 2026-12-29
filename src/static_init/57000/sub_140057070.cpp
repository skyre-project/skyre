// name: Setting_fBuoyancyMultExtremity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a93a8 is the setting "fBuoyancyMultExtremity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a93a8[];
extern "C" void dtor_14176e440();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057070() throw(...) {
    AddSetting<GameSettings>(fBuoyancyMultExtremity_Setting);
    crt_atexit(dtor_14176e440);
}
