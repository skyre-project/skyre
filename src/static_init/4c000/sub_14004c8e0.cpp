// name: Setting_fHandHealthMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5be0 is the setting "fHandHealthMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a5be0[];
extern "C" void dtor_141767910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c8e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5be0);
    atexit(dtor_141767910);
}
