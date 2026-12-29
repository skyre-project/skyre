// name: Setting_fCombatSearchRadiusMemberDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ad0 is the setting "fCombatSearchRadiusMemberDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ad0[];
extern "C" void Setting_fCombatSearchRadiusMemberDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040890() throw(...) {
    AddSetting<GameSettings>(fCombatSearchRadiusMemberDistance_Setting);
    crt_atexit(Setting_fCombatSearchRadiusMemberDistance_AtExit);
}
