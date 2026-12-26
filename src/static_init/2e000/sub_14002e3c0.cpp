// name: Setting_fPlayerDeathReloadTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0548 is the setting "fPlayerDeathReloadTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a0548[];
extern "C" void dtor_1417546d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e3c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0548);
    atexit(dtor_1417546d0);
}
