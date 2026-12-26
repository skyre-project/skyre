// name: Setting_fGunSpreadRunBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7800 is the setting "fGunSpreadRunBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7800[];
extern "C" void dtor_1417675a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c360() throw(...) {
    AddSetting<GameSettings>(desc_1420a7800);
    atexit(dtor_1417675a0);
}
