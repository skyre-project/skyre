// name: Setting_fShockBoltsLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab538 is the setting "fShockBoltsLength")
#include "types/SettingInit.h"
extern "C" char desc_1420ab538[];
extern "C" void dtor_141779520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068580() throw(...) {
    AddSetting<GameSettings>(desc_1420ab538);
    atexit(dtor_141779520);
}
