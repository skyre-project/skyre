// name: Setting_sHelp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae490 is the setting "sHelp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae490[];
extern "C" void dtor_141780550();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400727b0() throw(...) {
    AddSetting<GameSettings>(sHelp_Setting);
    crt_atexit(dtor_141780550);
}
