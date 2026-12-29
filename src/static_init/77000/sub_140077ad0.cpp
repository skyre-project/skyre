// name: Setting_sPoisonConfirmMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1f8 is the setting "sPoisonConfirmMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac1f8[];
extern "C" void dtor_1417840b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077ad0() throw(...) {
    AddSetting<GameSettings>(sPoisonConfirmMessage_Setting);
    atexit(dtor_1417840b0);
}
