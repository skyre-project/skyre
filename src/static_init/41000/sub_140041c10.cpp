// name: Setting_fCombatTargetLocationRepositionAngleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2408 is the setting "fCombatTargetLocationRepositionAngleMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a2408[];
extern "C" void dtor_141760ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041c10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2408);
    atexit(dtor_141760ca0);
}
