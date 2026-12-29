// name: Setting_fCombatSearchExteriorRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a58 is the setting "fCombatSearchExteriorRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a58[];
extern "C" void Setting_fCombatSearchExteriorRadiusMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040290() throw(...) {
    AddSetting<GameSettings>(fCombatSearchExteriorRadiusMin_Setting);
    crt_atexit(Setting_fCombatSearchExteriorRadiusMin_AtExit);
}
