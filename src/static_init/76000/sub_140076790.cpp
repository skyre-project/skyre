// name: Setting_sNoWaitTrespass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af2d0 is the setting "sNoWaitTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af2d0[];
extern "C" void dtor_1417832f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076790() throw(...) {
    AddSetting<GameSettings>(sNoWaitTrespass_Setting);
    crt_atexit(dtor_1417832f0);
}
