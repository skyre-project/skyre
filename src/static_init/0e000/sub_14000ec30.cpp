// name: Setting_fConfidenceAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420781a0 is the setting "fConfidenceAverage")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420781a0[];
extern "C" void Setting_fConfidenceAverage_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000ec30() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420781a0);
    atexit(Setting_fConfidenceAverage_AtExit);
}
