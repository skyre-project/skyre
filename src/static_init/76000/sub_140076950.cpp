// name: Setting_sNormal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae508 is the setting "sNormal")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae508[];
extern "C" void dtor_141783430();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076950() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae508);
    crt_atexit(dtor_141783430);
}
