// name: Setting_sApprenticeDisplayName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420790e8 is the setting "sApprenticeDisplayName")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420790e8[];
extern "C" void Setting_sApprenticeDisplayName_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f770() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420790e8);
    atexit(Setting_sApprenticeDisplayName_AtExit);
}
