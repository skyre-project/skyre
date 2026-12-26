// name: Setting_fArmorRatingBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7da0 is the setting "fArmorRatingBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7da0[];
extern "C" void dtor_141761d30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400435e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7da0);
    atexit(dtor_141761d30);
}
