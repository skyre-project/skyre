// name: Setting_sMenuDisplayShortXBoxSaveMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae628 is the setting "sMenuDisplayShortXBoxSaveMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae628[];
extern "C" void dtor_141781d60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074960() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae628);
    crt_atexit(dtor_141781d60);
}
