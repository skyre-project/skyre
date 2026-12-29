// name: Setting_fCombatIronSightsDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4908 is the setting "fCombatIronSightsDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4908[];
extern "C" void dtor_141764760();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047960() throw(...) {
    AddSetting<GameSettings>(fCombatIronSightsDistance_Setting);
    crt_atexit(dtor_141764760);
}
