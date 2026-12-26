// name: Setting_fCombatPathingRefLocationUpdateDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e00 is the setting "fCombatPathingRefLocationUpdateDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3e00[];
extern "C" void Setting_fCombatPathingRefLocationUpdateDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003eb10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3e00);
    atexit(Setting_fCombatPathingRefLocationUpdateDistance_AtExit);
}
