// name: Setting_fGunSpreadCondBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7650 is the setting "fGunSpreadCondBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7650[];
extern "C" void dtor_1417671e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bd60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7650);
    atexit(dtor_1417671e0);
}
