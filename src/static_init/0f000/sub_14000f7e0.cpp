// name: Setting_sExpertDisplayName_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079118 is the setting "sExpertDisplayName")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079118[];
extern "C" void Setting_sExpertDisplayName_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f7e0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079118);
    atexit(Setting_sExpertDisplayName_AtExit);
}
