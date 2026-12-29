// name: Setting_fCombatHoverTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a27f8 is the setting "fCombatHoverTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a27f8[];
extern "C" void Setting_fCombatHoverTimeMax_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b990() throw(...) {
    AddSetting<GameSettings>(fCombatHoverTimeMax_Setting);
    crt_atexit(Setting_fCombatHoverTimeMax_AtExit);
}
