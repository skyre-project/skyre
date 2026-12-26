// name: Setting_fShockGlowColorB_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab658 is the setting "fShockGlowColorB")
#include "types/SettingInit.h"
extern "C" char desc_1420ab658[];
extern "C" void dtor_141779930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068c00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab658);
    atexit(dtor_141779930);
}
