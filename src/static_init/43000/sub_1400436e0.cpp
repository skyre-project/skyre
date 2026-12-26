// name: Setting_fArmorRatingPCBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7dd0 is the setting "fArmorRatingPCBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7dd0[];
extern "C" void dtor_141761dd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400436e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7dd0);
    atexit(dtor_141761dd0);
}
