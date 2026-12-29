// name: Setting_sDayWednesday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a390 is the setting "sDayWednesday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a390[];
extern "C" void Setting_sDayWednesday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013730() throw(...) {
    AddSetting<GameSettings>(sDayWednesday_Setting);
    crt_atexit(Setting_sDayWednesday_AtExit);
}
