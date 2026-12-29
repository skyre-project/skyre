// name: Setting_fDamageGunWeapCondMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7050 is the setting "fDamageGunWeapCondMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7050[];
extern "C" void dtor_141765e30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049de0() throw(...) {
    AddSetting<GameSettings>(fDamageGunWeapCondMult_Setting);
    crt_atexit(dtor_141765e30);
}
