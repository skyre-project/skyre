// name: Setting_fCombatHoverChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2828 is the setting "fCombatHoverChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2828[];
extern "C" void Setting_fCombatHoverChanceMax_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b890() throw(...) {
    AddSetting<GameSettings>(fCombatHoverChanceMax_Setting);
    crt_atexit(Setting_fCombatHoverChanceMax_AtExit);
}
