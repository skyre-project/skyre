// name: Setting_fCombatAttackAnimationDrivenDelayTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1928 is the setting "fCombatAttackAnimationDrivenDelayTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a1928[];
extern "C" void dtor_141759220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035810() throw(...) {
    AddSetting<GameSettings>(desc_1420a1928);
    atexit(dtor_141759220);
}
