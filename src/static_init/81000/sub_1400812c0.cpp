// name: Setting_fActionPointsStand_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b48 is the setting "fActionPointsStand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b48[];
extern "C" void dtor_14178a9a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400812c0() throw(...) {
    AddSetting<GameSettings>(fActionPointsStand_Setting);
    crt_atexit(dtor_14178a9a0);
}
