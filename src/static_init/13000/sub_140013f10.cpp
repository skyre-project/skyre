// name: Setting_sMonthApril_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a270 is the setting "sMonthApril")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a270[];
extern "C" void Setting_sMonthApril_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013f10() throw(...) {
    AddSetting<GameSettings>(sMonthApril_Setting);
    crt_atexit(Setting_sMonthApril_AtExit);
}
