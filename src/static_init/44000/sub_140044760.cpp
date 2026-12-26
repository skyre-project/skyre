// name: Setting_fBlockMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a71a0 is the setting "fBlockMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a71a0[];
extern "C" void dtor_141762820();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044760() throw(...) {
    AddSetting<GameSettings>(desc_1420a71a0);
    atexit(dtor_141762820);
}
