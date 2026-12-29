// name: Setting_sImperial_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad338 is the setting "sImperial")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad338[];
extern "C" void dtor_1417806e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400729e0() throw(...) {
    AddSetting<GameSettings>(sImperial_Setting);
    crt_atexit(dtor_1417806e0);
}
