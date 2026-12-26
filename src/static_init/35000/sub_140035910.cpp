// name: Setting_fCombatAttackChanceBlockingMultMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a18f8 is the setting "fCombatAttackChanceBlockingMultMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a18f8[];
extern "C" void dtor_1417592c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035910() throw(...) {
    AddSetting<GameSettings>(desc_1420a18f8);
    atexit(dtor_1417592c0);
}
