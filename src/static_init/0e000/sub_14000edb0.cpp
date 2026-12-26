// name: Setting_fConfidenceCowardly_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420781d0 is the setting "fConfidenceCowardly")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420781d0[];
extern "C" void Setting_fConfidenceCowardly_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000edb0() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420781d0);
    atexit(Setting_fConfidenceCowardly_AtExit);
}
