// name: Setting_fFallLegDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b38 is the setting "fFallLegDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b38[];
extern "C" void dtor_14176fe30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400599f0() throw(...) {
    AddSetting<GameSettings>(fFallLegDamageMult_Setting);
    atexit(dtor_14176fe30);
}
