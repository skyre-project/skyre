// name: Setting_fSubmergedMaxSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a93c0 is the setting "fSubmergedMaxSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420a93c0[];
extern "C" void dtor_141774570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060bf0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a93c0);
    atexit(dtor_141774570);
}
