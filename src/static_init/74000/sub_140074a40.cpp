// name: Setting_sMenuDisplayXBoxSaveMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac288 is the setting "sMenuDisplayXBoxSaveMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac288[];
extern "C" void dtor_141781e00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074a40() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayXBoxSaveMessage_Setting);
    crt_atexit(dtor_141781e00);
}
