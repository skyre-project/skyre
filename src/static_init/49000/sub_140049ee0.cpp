// name: Setting_fDamageMeleeWeapCondMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7080 is the setting "fDamageMeleeWeapCondMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7080[];
extern "C" void dtor_141765ed0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049ee0() throw(...) {
    AddSetting<GameSettings>(fDamageMeleeWeapCondMult_Setting);
    crt_atexit(dtor_141765ed0);
}
