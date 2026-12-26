// name: Setting_fAIMeleeHandMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4398 is the setting "fAIMeleeHandMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4398[];
extern "C" void dtor_141761a10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400430e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4398);
    atexit(dtor_141761a10);
}
