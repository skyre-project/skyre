// name: Setting_fIronSightsDOFDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a53a0 is the setting "fIronSightsDOFDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a53a0[];
extern "C" void dtor_1417679b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c9e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a53a0);
    atexit(dtor_1417679b0);
}
