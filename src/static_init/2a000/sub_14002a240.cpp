// name: Setting_fDefaultAngleTolerance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e90 is the setting "fDefaultAngleTolerance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0e90[];
extern "C" void dtor_141751de0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a240() throw(...) {
    AddSetting<GameSettings>(fDefaultAngleTolerance_Setting);
    crt_atexit(dtor_141751de0);
}
