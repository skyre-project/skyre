// name: Setting_fCreatureDefaultTurningSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a68d0 is the setting "fCreatureDefaultTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68d0[];
extern "C" void dtor_141765ca0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049b60() throw(...) {
    AddSetting<GameSettings>(fCreatureDefaultTurningSpeed_Setting);
    crt_atexit(dtor_141765ca0);
}
