// name: Setting_sMenuDisplayLevelString_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac330 is the setting "sMenuDisplayLevelString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac330[];
extern "C" void dtor_141781b80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400746c0() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayLevelString_Setting);
    crt_atexit(dtor_141781b80);
}
