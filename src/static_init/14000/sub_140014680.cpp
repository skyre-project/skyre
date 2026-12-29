// name: Setting_sThirdOrdSuffix_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a1c8 is the setting "sThirdOrdSuffix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a1c8[];
extern "C" void Setting_sThirdOrdSuffix_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014680() throw(...) {
    AddSetting<GameSettings>(sThirdOrdSuffix_Setting);
    crt_atexit(Setting_sThirdOrdSuffix_AtExit);
}
