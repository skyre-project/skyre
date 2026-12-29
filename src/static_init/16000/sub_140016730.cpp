// name: Setting_fDefaultRelaunchInterval_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a8b8 is the setting "fDefaultRelaunchInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a8b8[];
extern "C" void Setting_fDefaultRelaunchInterval_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016730() throw(...) {
    AddSetting<GameSettings>(fDefaultRelaunchInterval_Setting);
    crt_atexit(Setting_fDefaultRelaunchInterval_AtExit);
}
