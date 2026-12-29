// name: Setting_fBuoyancyMultBody_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9390 is the setting "fBuoyancyMultBody")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9390[];
extern "C" void dtor_14176e3f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056ff0() throw(...) {
    AddSetting<GameSettings>(fBuoyancyMultBody_Setting);
    crt_atexit(dtor_14176e3f0);
}
