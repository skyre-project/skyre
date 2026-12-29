// name: Setting_sNoMoreFollowers_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af7c8 is the setting "sNoMoreFollowers")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af7c8[];
extern "C" void dtor_141782b20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075ca0() throw(...) {
    AddSetting<GameSettings>(sNoMoreFollowers_Setting);
    crt_atexit(dtor_141782b20);
}
