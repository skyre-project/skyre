// name: Setting_fActionPointsAttackRanged_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b00 is the setting "fActionPointsAttackRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b00[];
extern "C" void dtor_14178a630();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080d40() throw(...) {
    AddSetting<GameSettings>(fActionPointsAttackRanged_Setting);
    crt_atexit(dtor_14178a630);
}
