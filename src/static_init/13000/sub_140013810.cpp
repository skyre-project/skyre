// name: Setting_sFirstOrdSuffix_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a198 is the setting "sFirstOrdSuffix")
#include "types/SettingInit.h"
extern "C" char DAT_14207a198[];
extern "C" void Setting_sFirstOrdSuffix_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013810() throw(...) {
    AddSetting<GameSettings>(DAT_14207a198);
    crt_atexit(Setting_sFirstOrdSuffix_AtExit);
}
