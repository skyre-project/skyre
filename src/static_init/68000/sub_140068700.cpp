// name: Setting_fShockBranchBoltsRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab700 is the setting "fShockBranchBoltsRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420ab700[];
extern "C" void dtor_141779610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068700() throw(...) {
    AddSetting<GameSettings>(desc_1420ab700);
    atexit(dtor_141779610);
}
