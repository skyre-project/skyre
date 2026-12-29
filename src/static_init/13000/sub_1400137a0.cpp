// name: Setting_sDefaultOrdSuffix_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a1e0 is the setting "sDefaultOrdSuffix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a1e0[];
extern "C" void Setting_sDefaultOrdSuffix_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400137a0() throw(...) {
    AddSetting<GameSettings>(sDefaultOrdSuffix_Setting);
    crt_atexit(Setting_sDefaultOrdSuffix_AtExit);
}
