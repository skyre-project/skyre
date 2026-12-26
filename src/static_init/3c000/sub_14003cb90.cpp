// name: Setting_fCombatMagicBuffDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a98 is the setting "fCombatMagicBuffDuration")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2a98[];
extern "C" void Setting_fCombatMagicBuffDuration_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cb90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2a98);
    atexit(Setting_fCombatMagicBuffDuration_AtExit);
}
