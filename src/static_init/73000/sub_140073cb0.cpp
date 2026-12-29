// name: Setting_sLoading_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac528 is the setting "sLoading")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac528[];
extern "C" void dtor_141781450();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073cb0() throw(...) {
    AddSetting<GameSettings>(sLoading_Setting);
    crt_atexit(dtor_141781450);
}
