// name: Setting_sNext_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abce8 is the setting "sNext")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abce8[];
extern "C" void dtor_141782490();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075370() throw(...) {
    AddSetting<GameSettings>(sNext_Setting);
    crt_atexit(dtor_141782490);
}
