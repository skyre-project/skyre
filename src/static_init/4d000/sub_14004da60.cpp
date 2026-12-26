// name: Setting_fMinesBlinkMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a65d0 is the setting "fMinesBlinkMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a65d0[];
extern "C" void dtor_141768400();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004da60() throw(...) {
    AddSetting<GameSettings>(desc_1420a65d0);
    atexit(dtor_141768400);
}
