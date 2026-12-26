// name: Setting_iDefaultRetryCount_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4c40 is the setting "iDefaultRetryCount:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4c40[];
extern "C" void Setting_iDefaultRetryCount_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f5cc0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d4c40);
    crt_atexit(Setting_iDefaultRetryCount_Pathfinding_AtExit);
}
