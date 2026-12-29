// name: Setting_sNotAllowedToUseAutoDoorsWhileonHorse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af870 is the setting "sNotAllowedToUseAutoDoorsWhileonHorse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af870[];
extern "C" void dtor_141783480();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400769c0() throw(...) {
    AddSetting<GameSettings>(sNotAllowedToUseAutoDoorsWhileonHorse_Setting);
    crt_atexit(dtor_141783480);
}
