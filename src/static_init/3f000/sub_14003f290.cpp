// name: Setting_fCombatPerchMaxTargetAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2960 is the setting "fCombatPerchMaxTargetAngle")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2960[];
extern "C" void Setting_fCombatPerchMaxTargetAngle_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f290() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2960);
    atexit(Setting_fCombatPerchMaxTargetAngle_AtExit);
}
