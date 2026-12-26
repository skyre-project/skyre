// name: Setting_sActionPointsReload_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bd8 is the setting "sActionPointsReload")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0bd8[];
extern "C" void dtor_14178ac20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081680() throw(...) {
    AddSetting<GameSettings>(DAT_1420b0bd8);
    crt_atexit(dtor_14178ac20);
}
