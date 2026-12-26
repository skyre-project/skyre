// name: Setting_fArmorRatingPCMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7db8 is the setting "fArmorRatingPCMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a7db8[];
extern "C" void dtor_141761e20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043760() throw(...) {
    AddSetting<GameSettings>(desc_1420a7db8);
    atexit(dtor_141761e20);
}
