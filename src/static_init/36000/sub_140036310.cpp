// name: Setting_fCombatBlockAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a19a0 is the setting "fCombatBlockAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a19a0[];
extern "C" void dtor_141759900();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036310() throw(...) {
    AddSetting<GameSettings>(desc_1420a19a0);
    atexit(dtor_141759900);
}
