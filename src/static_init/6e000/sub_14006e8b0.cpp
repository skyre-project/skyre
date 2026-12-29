// name: Setting_sConfirmNewMods_Orbis_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8b0 is the setting "sConfirmNewMods_Orbis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8b0[];
extern "C" void dtor_14177d850();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e8b0() throw(...) {
    AddSetting<GameSettings>(sConfirmNewMods_Orbis_Setting);
    atexit(dtor_14177d850);
}
