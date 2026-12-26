// name: Setting_fIronSightsDOFRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a53b8 is the setting "fIronSightsDOFRange")
#include "types/SettingInit.h"
extern "C" char desc_1420a53b8[];
extern "C" void dtor_141767a00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ca60() throw(...) {
    AddSetting<GameSettings>(desc_1420a53b8);
    atexit(dtor_141767a00);
}
