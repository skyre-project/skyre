// name: Setting_fCombatSearchCenterRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c08 is the setting "fCombatSearchCenterRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c08[];
extern "C" void Setting_fCombatSearchCenterRadius_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fe10() throw(...) {
    AddSetting<GameSettings>(fCombatSearchCenterRadius_Setting);
    atexit(Setting_fCombatSearchCenterRadius_AtExit);
}
