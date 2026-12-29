// name: Setting_sSecondOrdSuffix_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a1b0 is the setting "sSecondOrdSuffix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a1b0[];
extern "C" void Setting_sSecondOrdSuffix_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014610() throw(...) {
    AddSetting<GameSettings>(sSecondOrdSuffix_Setting);
    crt_atexit(Setting_sSecondOrdSuffix_AtExit);
}
