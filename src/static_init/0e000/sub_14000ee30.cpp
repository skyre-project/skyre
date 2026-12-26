// name: Setting_fConfidenceFoolhardy_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078170 is the setting "fConfidenceFoolhardy")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078170[];
extern "C" void Setting_fConfidenceFoolhardy_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000ee30() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078170);
    atexit(Setting_fConfidenceFoolhardy_AtExit);
}
