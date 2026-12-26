// name: Setting_fConfidenceCautious_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420781b8 is the setting "fConfidenceCautious")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420781b8[];
extern "C" void Setting_fConfidenceCautious_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000ed30() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420781b8);
    atexit(Setting_fConfidenceCautious_AtExit);
}
