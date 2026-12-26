// name: Setting_bUseOptimizedTextureLoading_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142079030 is the setting "bUseOptimizedTextureLoading:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079030[];
extern "C" void Setting_bUseOptimizedTextureLoading_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f550() throw(...) {
    AddSetting<IniSettings>(g_vftable_142079030);
    atexit(Setting_bUseOptimizedTextureLoading_General_AtExit);
}
