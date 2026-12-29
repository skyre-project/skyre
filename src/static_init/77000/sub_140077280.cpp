// name: Setting_sOwned_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee20 is the setting "sOwned")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aee20[];
extern "C" void dtor_141783ac0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077280() throw(...) {
    AddSetting<GameSettings>(sOwned_Setting);
    crt_atexit(dtor_141783ac0);
}
