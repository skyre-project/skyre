// name: Setting_fCombatStealthPointAttackedMaxValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3830 is the setting "fCombatStealthPointAttackedMaxValue")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3830[];
extern "C" void Setting_fCombatStealthPointAttackedMaxValue_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041010() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3830);
    atexit(Setting_fCombatStealthPointAttackedMaxValue_AtExit);
}
