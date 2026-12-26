// name: Setting_iPersuasionInner_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8340 is the setting "iPersuasionInner")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8340[];
extern "C" void dtor_141776640();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063c60() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8340);
    crt_atexit(dtor_141776640);
}
