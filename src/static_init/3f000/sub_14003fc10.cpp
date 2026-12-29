// name: Setting_fCombatRestoreMagickaPercentMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d80 is the setting "fCombatRestoreMagickaPercentMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d80[];
extern "C" void Setting_fCombatRestoreMagickaPercentMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fc10() throw(...) {
    AddSetting<GameSettings>(fCombatRestoreMagickaPercentMin_Setting);
    atexit(Setting_fCombatRestoreMagickaPercentMin_AtExit);
}
