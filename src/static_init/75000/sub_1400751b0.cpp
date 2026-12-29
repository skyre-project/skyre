// name: Setting_sMustRestart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2d8 is the setting "sMustRestart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2d8[];
extern "C" void dtor_141782350();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400751b0() throw(...) {
    AddSetting<GameSettings>(sMustRestart_Setting);
    crt_atexit(dtor_141782350);
}
