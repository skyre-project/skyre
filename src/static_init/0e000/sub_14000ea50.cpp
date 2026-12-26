// name: Setting_iBaseDisposition_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420780f0 is the setting "iBaseDisposition")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420780f0[];
extern "C" void Setting_iBaseDisposition_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ea50() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420780f0);
    atexit(Setting_iBaseDisposition_AtExit);
}
