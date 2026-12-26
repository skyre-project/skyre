// name: Setting_fRemoteCombatMissedAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0500 is the setting "fRemoteCombatMissedAttack")
#include "types/SettingInit.h"
extern "C" char desc_1420a0500[];
extern "C" void dtor_1417549a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e840() throw(...) {
    AddSetting<GameSettings>(desc_1420a0500);
    atexit(dtor_1417549a0);
}
