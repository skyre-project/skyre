// name: Setting_fShockBoltsRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab550 is the setting "fShockBoltsRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420ab550[];
extern "C" void dtor_141779570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068600() throw(...) {
    AddSetting<GameSettings>(desc_1420ab550);
    atexit(dtor_141779570);
}
