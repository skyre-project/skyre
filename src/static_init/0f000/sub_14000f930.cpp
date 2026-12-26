// name: Setting_sNoviceDisplayName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420790d0 is the setting "sNoviceDisplayName")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420790d0[];
extern "C" void Setting_sNoviceDisplayName_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f930() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420790d0);
    atexit(Setting_sNoviceDisplayName_AtExit);
}
