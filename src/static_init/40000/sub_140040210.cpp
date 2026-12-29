// name: Setting_fCombatSearchExteriorRadiusMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a70 is the setting "fCombatSearchExteriorRadiusMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a70[];
extern "C" void Setting_fCombatSearchExteriorRadiusMax_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040210() throw(...) {
    AddSetting<GameSettings>(fCombatSearchExteriorRadiusMax_Setting);
    crt_atexit(Setting_fCombatSearchExteriorRadiusMax_AtExit);
}
