// name: Setting_sLoadingArea_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af840 is the setting "sLoadingArea")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af840[];
extern "C" void dtor_1417814a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073d20() throw(...) {
    AddSetting<GameSettings>(sLoadingArea_Setting);
    crt_atexit(dtor_1417814a0);
}
