// name: Setting_sNoWaitDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af2b8 is the setting "sNoWaitDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af2b8[];
extern "C" void dtor_141783160();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076560() throw(...) {
    AddSetting<GameSettings>(sNoWaitDefault_Setting);
    crt_atexit(dtor_141783160);
}
