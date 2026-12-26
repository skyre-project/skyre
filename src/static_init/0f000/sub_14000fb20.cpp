// name: Setting_sParticleArrayAttachExcludeList_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079180 is the setting "sParticleArrayAttachExcludeList")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079180[];
extern "C" void Setting_sParticleArrayAttachExcludeList_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fb20() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079180);
    atexit(Setting_sParticleArrayAttachExcludeList_AtExit);
}
