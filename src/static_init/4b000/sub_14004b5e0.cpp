// name: Setting_fGrenadeFriction_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6528 is the setting "fGrenadeFriction")
#include "types/SettingInit.h"
extern "C" char desc_1420a6528[];
extern "C" void dtor_141766d30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b5e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6528);
    atexit(dtor_141766d30);
}
