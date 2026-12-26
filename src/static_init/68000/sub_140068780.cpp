// name: Setting_fShockBranchBoltsRadiusStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab718 is the setting "fShockBranchBoltsRadiusStrength")
#include "types/SettingInit.h"
extern "C" char desc_1420ab718[];
extern "C" void dtor_141779660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068780() throw(...) {
    AddSetting<GameSettings>(desc_1420ab718);
    atexit(dtor_141779660);
}
