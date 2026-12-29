// name: Setting_sOptional_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0140 is the setting "sOptional")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0140[];
extern "C" void dtor_141783930();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077050() throw(...) {
    AddSetting<GameSettings>(sOptional_Setting);
    crt_atexit(dtor_141783930);
}
