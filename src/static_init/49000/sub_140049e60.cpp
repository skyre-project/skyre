// name: Setting_fDamageMeleeWeapCondBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7068 is the setting "fDamageMeleeWeapCondBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7068[];
extern "C" void dtor_141765e80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049e60() throw(...) {
    AddSetting<GameSettings>(fDamageMeleeWeapCondBase_Setting);
    crt_atexit(dtor_141765e80);
}
