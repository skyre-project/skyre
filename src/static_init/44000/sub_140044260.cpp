// name: Setting_fAutoAimMaxDegrees_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a52f8 is the setting "fAutoAimMaxDegrees")
#include "types/SettingInit.h"
extern "C" char desc_1420a52f8[];
extern "C" void dtor_141762500();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044260() throw(...) {
    AddSetting<GameSettings>(desc_1420a52f8);
    atexit(dtor_141762500);
}
