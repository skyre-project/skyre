// name: Setting_fShockGlowColorG_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab640 is the setting "fShockGlowColorG")
#include "types/SettingInit.h"
extern "C" char desc_1420ab640[];
extern "C" void dtor_141779980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068c80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab640);
    atexit(dtor_141779980);
}
