// name: Setting_sNoSaves_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae478 is the setting "sNoSaves")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae478[];
extern "C" void dtor_141782d00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075f40() throw(...) {
    AddSetting<GameSettings>(sNoSaves_Setting);
    crt_atexit(dtor_141782d00);
}
