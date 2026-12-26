// name: Setting_fCombatFlankingDirectionRotateAngleOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a21b0 is the setting "fCombatFlankingDirectionRotateAngleOffset")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a21b0[];
extern "C" void Setting_fCombatFlankingDirectionRotateAngleOffset_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039d90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a21b0);
    atexit(Setting_fCombatFlankingDirectionRotateAngleOffset_AtExit);
}
