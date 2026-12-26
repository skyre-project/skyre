// name: Setting_sTimeSpanEvening_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a690 is the setting "sTimeSpanEvening")
#include "types/SettingInit.h"
extern "C" char DAT_14207a690[];
extern "C" void Setting_sTimeSpanEvening_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014920() throw(...) {
    AddSetting<GameSettings>(DAT_14207a690);
    crt_atexit(Setting_sTimeSpanEvening_AtExit);
}
