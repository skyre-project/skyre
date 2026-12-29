// name: Setting_fEvaluatePackageTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ea8 is the setting "fEvaluatePackageTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ea8[];
extern "C" void dtor_141752790();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b1c0() throw(...) {
    AddSetting<GameSettings>(fEvaluatePackageTimer_Setting);
    crt_atexit(dtor_141752790);
}
