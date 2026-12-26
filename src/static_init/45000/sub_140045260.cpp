// name: Setting_fBloodSplatterOpacityChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d68 is the setting "fBloodSplatterOpacityChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6d68[];
extern "C" void dtor_141762f00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045260() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6d68);
    crt_atexit(dtor_141762f00);
}
