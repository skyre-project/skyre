// name: Setting_fShockGlowColorR_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab628 is the setting "fShockGlowColorR")
#include "types/SettingInit.h"
extern "C" char desc_1420ab628[];
extern "C" void dtor_1417799d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068d00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab628);
    atexit(dtor_1417799d0);
}
