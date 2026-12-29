// name: Setting_fActionPointsRestoreRate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0db8 is the setting "fActionPointsRestoreRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0db8[];
extern "C" void dtor_14178a900();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400811c0() throw(...) {
    AddSetting<GameSettings>(fActionPointsRestoreRate_Setting);
    crt_atexit(dtor_14178a900);
}
