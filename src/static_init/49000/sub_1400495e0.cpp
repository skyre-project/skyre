// name: Setting_fCombatThreatTimedExplosionLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fb0 is the setting "fCombatThreatTimedExplosionLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4fb0[];
extern "C" void dtor_141765930();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400495e0() throw(...) {
    AddSetting<GameSettings>(fCombatThreatTimedExplosionLength_Setting);
    crt_atexit(dtor_141765930);
}
