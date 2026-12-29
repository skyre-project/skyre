// name: Setting_sMenuDisplayUnknownLocationString_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac348 is the setting "sMenuDisplayUnknownLocationString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac348[];
extern "C" void dtor_141781db0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400749d0() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayUnknownLocationString_Setting);
    crt_atexit(dtor_141781db0);
}
