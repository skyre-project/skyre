// name: Setting_fCombatInventoryUpdateTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c68 is the setting "fCombatInventoryUpdateTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4c68[];
extern "C" void dtor_141764710();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400478e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a4c68);
    crt_atexit(dtor_141764710);
}
