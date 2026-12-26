// name: Setting_fCombatRestoreHealthPercentMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d50 is the setting "fCombatRestoreHealthPercentMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2d50[];
extern "C" void Setting_fCombatRestoreHealthPercentMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fa90() throw(...) {
    AddSetting<GameSettings>(DAT_1420a2d50);
    atexit(Setting_fCombatRestoreHealthPercentMin_AtExit);
}
