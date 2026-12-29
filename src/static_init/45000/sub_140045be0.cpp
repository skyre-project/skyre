// name: Setting_fCombatCoverMaxRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a88 is the setting "fCombatCoverMaxRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4a88[];
extern "C" void dtor_1417634f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045be0() throw(...) {
    AddSetting<GameSettings>(fCombatCoverMaxRangeMult_Setting);
    crt_atexit(dtor_1417634f0);
}
