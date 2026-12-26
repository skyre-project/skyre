// name: Setting_fGunSpreadRunMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7818 is the setting "fGunSpreadRunMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7818[];
extern "C" void dtor_1417675f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c3e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7818);
    atexit(dtor_1417675f0);
}
