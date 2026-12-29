// name: Setting_fDeathForceRangedForceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7560 is the setting "fDeathForceRangedForceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7560[];
extern "C" void dtor_141766790();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ace0() throw(...) {
    AddSetting<GameSettings>(fDeathForceRangedForceMin_Setting);
    crt_atexit(dtor_141766790);
}
