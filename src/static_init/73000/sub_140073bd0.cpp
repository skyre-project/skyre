// name: Setting_sLoadVanillaSaveWithMods_Orbis_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8e0 is the setting "sLoadVanillaSaveWithMods_Orbis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8e0[];
extern "C" void dtor_1417813b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073bd0() throw(...) {
    AddSetting<GameSettings>(sLoadVanillaSaveWithMods_Orbis_Setting);
    crt_atexit(dtor_1417813b0);
}
