// name: Setting_fActionPointsPowerAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d70 is the setting "fActionPointsPowerAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0d70[];
extern "C" void dtor_14178a860();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400810c0() throw(...) {
    AddSetting<GameSettings>(fActionPointsPowerAttackMult_Setting);
    crt_atexit(dtor_14178a860);
}
