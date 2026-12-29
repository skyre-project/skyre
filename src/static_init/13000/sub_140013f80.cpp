// name: Setting_sMonthAugust_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a2d0 is the setting "sMonthAugust")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a2d0[];
extern "C" void Setting_sMonthAugust_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013f80() throw(...) {
    AddSetting<GameSettings>(sMonthAugust_Setting);
    crt_atexit(Setting_sMonthAugust_AtExit);
}
