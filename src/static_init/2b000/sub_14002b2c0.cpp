// name: Setting_fFastWalkInterpolationBetweenWalkAndRun_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a03f8 is the setting "fFastWalkInterpolationBetweenWalkAndRun")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a03f8[];
extern "C" void dtor_141752830();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b2c0() throw(...) {
    AddSetting<GameSettings>(fFastWalkInterpolationBetweenWalkAndRun_Setting);
    crt_atexit(dtor_141752830);
}
