// name: Setting_fCombatAttackChanceBlockingSwingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1910 is the setting "fCombatAttackChanceBlockingSwingMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1910[];
extern "C" void dtor_141759360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035a10() throw(...) {
    AddSetting<GameSettings>(desc_1420a1910);
    atexit(dtor_141759360);
}
