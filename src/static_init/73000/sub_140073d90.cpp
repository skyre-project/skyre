// name: Setting_sLoadingContentMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac660 is the setting "sLoadingContentMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac660[];
extern "C" void dtor_1417814f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073d90() throw(...) {
    AddSetting<GameSettings>(sLoadingContentMessage_Setting);
    crt_atexit(dtor_1417814f0);
}
