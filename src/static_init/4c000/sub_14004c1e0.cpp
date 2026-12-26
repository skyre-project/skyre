// name: Setting_fGunSpreadIronSightsMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7788 is the setting "fGunSpreadIronSightsMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7788[];
extern "C" void dtor_1417674b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c1e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7788);
    atexit(dtor_1417674b0);
}
