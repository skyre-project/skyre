// name: Setting_fProjectileReorientTracerMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a74d0 is the setting "fProjectileReorientTracerMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74d0[];
extern "C" void dtor_141769300();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f260() throw(...) {
    AddSetting<GameSettings>(fProjectileReorientTracerMin_Setting);
    crt_atexit(dtor_141769300);
}
