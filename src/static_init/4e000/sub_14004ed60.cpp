// name: Setting_fProjectileDefaultTracerRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a74b8 is the setting "fProjectileDefaultTracerRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74b8[];
extern "C" void dtor_141768fe0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ed60() throw(...) {
    AddSetting<GameSettings>(fProjectileDefaultTracerRange_Setting);
    crt_atexit(dtor_141768fe0);
}
