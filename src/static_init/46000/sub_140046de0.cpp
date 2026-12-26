// name: Setting_fCombatDisarmedFindBetterWeaponInitialTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4698 is the setting "fCombatDisarmedFindBetterWeaponInitialTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4698[];
extern "C" void dtor_141764030();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046de0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a4698);
    crt_atexit(dtor_141764030);
}
