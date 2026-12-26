// name: Setting_fCombatAttackMovingAttackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1880 is the setting "fCombatAttackMovingAttackDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1880[];
extern "C" void dtor_141759540();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035d10() throw(...) {
    AddSetting<GameSettings>(desc_1420a1880);
    atexit(dtor_141759540);
}
