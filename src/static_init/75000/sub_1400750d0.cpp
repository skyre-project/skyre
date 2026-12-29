// name: Setting_sMultipleDragonSoulCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af048 is the setting "sMultipleDragonSoulCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af048[];
extern "C" void dtor_1417822b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400750d0() throw(...) {
    AddSetting<GameSettings>(sMultipleDragonSoulCount_Setting);
    crt_atexit(dtor_1417822b0);
}
