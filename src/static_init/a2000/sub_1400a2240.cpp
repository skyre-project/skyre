// name: Setting_iDetectionPicks_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6980 is the setting "iDetectionPicks:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6980[];
extern "C" void dtor_141799530();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a2240() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6980);
    atexit(dtor_141799530);
}
