// name: Setting_fArmorRatingMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d88 is the setting "fArmorRatingMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a7d88[];
extern "C" void dtor_141761d80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043660() throw(...) {
    AddSetting<GameSettings>(desc_1420a7d88);
    atexit(dtor_141761d80);
}
