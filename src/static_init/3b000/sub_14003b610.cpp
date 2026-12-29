// name: Setting_fCombatHideFailedTargetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a35d8 is the setting "fCombatHideFailedTargetDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35d8[];
extern "C" void Setting_fCombatHideFailedTargetDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b610() throw(...) {
    AddSetting<GameSettings>(fCombatHideFailedTargetDistance_Setting);
    atexit(Setting_fCombatHideFailedTargetDistance_AtExit);
}
