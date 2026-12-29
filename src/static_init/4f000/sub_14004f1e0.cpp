// name: Setting_fProjectileMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a63a8 is the setting "fProjectileMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63a8[];
extern "C" void dtor_1417692b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f1e0() throw(...) {
    AddSetting<GameSettings>(fProjectileMaxDistance_Setting);
    crt_atexit(dtor_1417692b0);
}
