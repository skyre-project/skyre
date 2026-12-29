// name: Setting_fFlyingActorDefaultTurningSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0398 is the setting "fFlyingActorDefaultTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0398[];
extern "C" void dtor_141752e20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bc40() throw(...) {
    AddSetting<GameSettings>(fFlyingActorDefaultTurningSpeed_Setting);
    crt_atexit(dtor_141752e20);
}
