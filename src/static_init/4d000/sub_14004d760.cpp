// name: Setting_fMaxArmorRating_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d40 is the setting "fMaxArmorRating")
#include "types/SettingInit.h"
extern "C" char desc_1420a7d40[];
extern "C" void dtor_141768220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d760() throw(...) {
    AddSetting<GameSettings>(desc_1420a7d40);
    atexit(dtor_141768220);
}
