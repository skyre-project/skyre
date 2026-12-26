// name: Setting_fShockBoltsRadiusStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab568 is the setting "fShockBoltsRadiusStrength")
#include "types/SettingInit.h"
extern "C" char desc_1420ab568[];
extern "C" void dtor_1417795c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068680() throw(...) {
    AddSetting<GameSettings>(desc_1420ab568);
    atexit(dtor_1417795c0);
}
