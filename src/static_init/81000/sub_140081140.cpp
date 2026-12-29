// name: Setting_fActionPointsReload_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b18 is the setting "fActionPointsReload")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b18[];
extern "C" void dtor_14178a8b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140081140() throw(...) {
    AddSetting<GameSettings>(fActionPointsReload_Setting);
    crt_atexit(dtor_14178a8b0);
}
