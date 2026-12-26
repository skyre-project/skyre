// name: Setting_fCombatMagicBoundItemDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2eb8 is the setting "fCombatMagicBoundItemDistance")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2eb8[];
extern "C" void Setting_fCombatMagicBoundItemDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cb10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2eb8);
    atexit(Setting_fCombatMagicBoundItemDistance_AtExit);
}
