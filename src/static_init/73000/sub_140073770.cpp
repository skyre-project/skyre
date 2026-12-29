// name: Setting_sLeather_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afba0 is the setting "sLeather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afba0[];
extern "C" void dtor_141781090();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073770() throw(...) {
    AddSetting<GameSettings>(sLeather_Setting);
    crt_atexit(dtor_141781090);
}
