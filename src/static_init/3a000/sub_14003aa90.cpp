// name: Setting_fCombatFleeCoverSearchRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3590 is the setting "fCombatFleeCoverSearchRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3590[];
extern "C" void Setting_fCombatFleeCoverSearchRadius_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003aa90() throw(...) {
    AddSetting<GameSettings>(fCombatFleeCoverSearchRadius_Setting);
    atexit(Setting_fCombatFleeCoverSearchRadius_AtExit);
}
