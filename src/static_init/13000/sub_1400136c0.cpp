// name: Setting_sDayTuesday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a378 is the setting "sDayTuesday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a378[];
extern "C" void Setting_sDayTuesday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400136c0() throw(...) {
    AddSetting<GameSettings>(sDayTuesday_Setting);
    crt_atexit(Setting_sDayTuesday_AtExit);
}
