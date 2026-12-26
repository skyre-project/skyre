// name: Setting_sMiscUnknownEffect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc00 is the setting "sMiscUnknownEffect")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc00[];
extern "C" void dtor_141782080();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074dc0() throw(...) {
    AddSetting<GameSettings>(DAT_1420acc00);
    crt_atexit(dtor_141782080);
}
