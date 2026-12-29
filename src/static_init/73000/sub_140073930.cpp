// name: Setting_sLevelAbbrev_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af090 is the setting "sLevelAbbrev")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af090[];
extern "C" void dtor_1417811d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073930() throw(...) {
    AddSetting<GameSettings>(sLevelAbbrev_Setting);
    crt_atexit(dtor_1417811d0);
}
