// name: Setting_fActionPointsAttackUnarmed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0aa0 is the setting "fActionPointsAttackUnarmed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0aa0[];
extern "C" void dtor_14178a6d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080e40() throw(...) {
    AddSetting<GameSettings>(fActionPointsAttackUnarmed_Setting);
    crt_atexit(dtor_14178a6d0);
}
