// name: Setting_sJourneymanDisplayName_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079100 is the setting "sJourneymanDisplayName")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079100[];
extern "C" void Setting_sJourneymanDisplayName_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f850() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079100);
    atexit(Setting_sJourneymanDisplayName_AtExit);
}
