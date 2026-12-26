// name: Setting_iFloraEmptyAlpha_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079048 is the setting "iFloraEmptyAlpha")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079048[];
extern "C" void Setting_iFloraEmptyAlpha_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f690() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079048);
    atexit(Setting_iFloraEmptyAlpha_AtExit);
}
