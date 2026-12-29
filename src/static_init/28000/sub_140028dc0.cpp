// name: Setting_fActorDefaultTurningSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a03b0 is the setting "fActorDefaultTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a03b0[];
extern "C" void dtor_141751110();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028dc0() throw(...) {
    AddSetting<GameSettings>(fActorDefaultTurningSpeed_Setting);
    crt_atexit(dtor_141751110);
}
