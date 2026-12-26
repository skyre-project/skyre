// name: Setting_fSandboxLunchMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a10 is the setting "fSandboxLunchMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a0a10[];
extern "C" void dtor_1417553a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f840() throw(...) {
    AddSetting<GameSettings>(desc_1420a0a10);
    atexit(dtor_1417553a0);
}
