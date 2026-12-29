// name: Setting_fDeathForceRangedForceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7578 is the setting "fDeathForceRangedForceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7578[];
extern "C" void dtor_141766740();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ac60() throw(...) {
    AddSetting<GameSettings>(fDeathForceRangedForceMax_Setting);
    crt_atexit(dtor_141766740);
}
