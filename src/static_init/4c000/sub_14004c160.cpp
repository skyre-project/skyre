// name: Setting_fGunSpreadIronSightsBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7770 is the setting "fGunSpreadIronSightsBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7770[];
extern "C" void dtor_141767460();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c160() throw(...) {
    AddSetting<GameSettings>(desc_1420a7770);
    atexit(dtor_141767460);
}
