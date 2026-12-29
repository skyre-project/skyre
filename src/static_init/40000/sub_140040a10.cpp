// name: Setting_fCombatSearchUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a10 is the setting "fCombatSearchUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a10[];
extern "C" void Setting_fCombatSearchUpdateTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040a10() throw(...) {
    AddSetting<GameSettings>(fCombatSearchUpdateTime_Setting);
    crt_atexit(Setting_fCombatSearchUpdateTime_AtExit);
}
