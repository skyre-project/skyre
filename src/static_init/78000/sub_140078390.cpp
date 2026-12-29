// name: Setting_sQuicksaveAbbrev_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae538 is the setting "sQuicksaveAbbrev")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae538[];
extern "C" void dtor_1417846f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078390() throw(...) {
    AddSetting<GameSettings>(sQuicksaveAbbrev_Setting);
    atexit(dtor_1417846f0);
}
