// name: Setting_fHitVectorDelay_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6920 is the setting "fHitVectorDelay:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6920[];
extern "C" void dtor_141799010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1a50() throw(...) {
    AddSetting<IniSettings>(fHitVectorDelay_Combat_Setting);
    atexit(dtor_141799010);
}
