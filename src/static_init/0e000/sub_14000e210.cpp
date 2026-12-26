// name: Setting_iUpdateESMVersion_Init  // src: EXE (the SettingT<GameSettingCollection> at 142077e20 is the setting "iUpdateESMVersion")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077e20[];
extern "C" void Setting_iUpdateESMVersion_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e210() throw(...) {
    AddSetting<GameSettings>(g_vftable_142077e20);
    atexit(Setting_iUpdateESMVersion_AtExit);
}
