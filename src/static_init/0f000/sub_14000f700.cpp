// name: Setting_iFloraFullAlpha_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079060 is the setting "iFloraFullAlpha")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079060[];
extern "C" void Setting_iFloraFullAlpha_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f700() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079060);
    atexit(Setting_iFloraFullAlpha_AtExit);
}
