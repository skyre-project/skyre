// name: Setting_fShockBranchLifetime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab790 is the setting "fShockBranchLifetime")
#include "types/SettingInit.h"
extern "C" char desc_1420ab790[];
extern "C" void dtor_1417796b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068800() throw(...) {
    AddSetting<GameSettings>(desc_1420ab790);
    atexit(dtor_1417796b0);
}
