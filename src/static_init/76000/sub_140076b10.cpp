// name: Setting_sNumberAbbrev_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade00 is the setting "sNumberAbbrev")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ade00[];
extern "C" void dtor_141783570();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076b10() throw(...) {
    AddSetting<GameSettings>(sNumberAbbrev_Setting);
    crt_atexit(dtor_141783570);
}
