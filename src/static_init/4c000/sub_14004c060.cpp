// name: Setting_fGunSpreadHeadBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7710 is the setting "fGunSpreadHeadBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7710[];
extern "C" void dtor_1417673c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c060() throw(...) {
    AddSetting<GameSettings>(desc_1420a7710);
    atexit(dtor_1417673c0);
}
