// name: Setting_fArrowMinSpeedForTrails_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7488 is the setting "fArrowMinSpeedForTrails")
#include "types/SettingInit.h"
extern "C" char desc_1420a7488[];
extern "C" void dtor_141762320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043f60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7488);
    atexit(dtor_141762320);
}
