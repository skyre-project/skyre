// name: Setting_fCombatFlankingStalkRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2330 is the setting "fCombatFlankingStalkRange")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2330[];
extern "C" void Setting_fCombatFlankingStalkRange_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a590() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2330);
    atexit(Setting_fCombatFlankingStalkRange_AtExit);
}
