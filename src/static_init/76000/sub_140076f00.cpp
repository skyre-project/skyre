// name: Setting_sOpen_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed18 is the setting "sOpen")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed18[];
extern "C" void dtor_141783840();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076f00() throw(...) {
    AddSetting<GameSettings>(sOpen_Setting);
    crt_atexit(dtor_141783840);
}
