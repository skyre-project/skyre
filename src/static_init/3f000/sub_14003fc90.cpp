// name: Setting_fCombatRestoreMagickaRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2dc8 is the setting "fCombatRestoreMagickaRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2dc8[];
extern "C" void Setting_fCombatRestoreMagickaRestrictTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fc90() throw(...) {
    AddSetting<GameSettings>(fCombatRestoreMagickaRestrictTime_Setting);
    atexit(Setting_fCombatRestoreMagickaRestrictTime_AtExit);
}
