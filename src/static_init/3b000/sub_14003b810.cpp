// name: Setting_fCombatHoverAngleMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2840 is the setting "fCombatHoverAngleMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2840[];
extern "C" void Setting_fCombatHoverAngleMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b810() throw(...) {
    AddSetting<GameSettings>(DAT_1420a2840);
    crt_atexit(Setting_fCombatHoverAngleMin_AtExit);
}
