// name: Setting_fConfidenceBrave_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078188 is the setting "fConfidenceBrave")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078188[];
extern "C" void Setting_fConfidenceBrave_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000ecb0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078188);
    atexit(Setting_fConfidenceBrave_AtExit);
}
