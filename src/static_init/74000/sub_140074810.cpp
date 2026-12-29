// name: Setting_sMenuDisplayPlayTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2b8 is the setting "sMenuDisplayPlayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac2b8[];
extern "C" void dtor_141781c70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074810() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayPlayTime_Setting);
    crt_atexit(dtor_141781c70);
}
