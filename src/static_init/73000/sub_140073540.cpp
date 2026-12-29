// name: Setting_sLackRequiredToCreate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afab0 is the setting "sLackRequiredToCreate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afab0[];
extern "C" void dtor_141780f00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073540() throw(...) {
    AddSetting<GameSettings>(sLackRequiredToCreate_Setting);
    crt_atexit(dtor_141780f00);
}
