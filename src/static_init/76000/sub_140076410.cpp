// name: Setting_sNoSpareParts_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad488 is the setting "sNoSpareParts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad488[];
extern "C" void dtor_141783070();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076410() throw(...) {
    AddSetting<GameSettings>(sNoSpareParts_Setting);
    crt_atexit(dtor_141783070);
}
