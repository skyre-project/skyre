// name: Setting_fCombatAttackStationaryAttackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a18b0 is the setting "fCombatAttackStationaryAttackDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a18b0[];
extern "C" void dtor_141759680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035f10() throw(...) {
    AddSetting<GameSettings>(desc_1420a18b0);
    atexit(dtor_141759680);
}
