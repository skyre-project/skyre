// name: Setting_fCombatTargetLocationMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2420 is the setting "fCombatTargetLocationMaxDistance")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2420[];
extern "C" void Setting_fCombatTargetLocationMaxDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041a10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2420);
    atexit(Setting_fCombatTargetLocationMaxDistance_AtExit);
}
