// name: Setting_fDamageGunWeapCondBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7038 is the setting "fDamageGunWeapCondBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7038[];
extern "C" void dtor_141765de0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049d60() throw(...) {
    AddSetting<GameSettings>(fDamageGunWeapCondBase_Setting);
    crt_atexit(dtor_141765de0);
}
