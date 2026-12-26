// name: Setting_sMasterDisplayName_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079130 is the setting "sMasterDisplayName")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079130[];
extern "C" void Setting_sMasterDisplayName_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f8c0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079130);
    atexit(Setting_sMasterDisplayName_AtExit);
}
