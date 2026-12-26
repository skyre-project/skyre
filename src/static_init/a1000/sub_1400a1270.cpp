// name: Setting_bForceJumpingFromGraph_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6890 is the setting "bForceJumpingFromGraph:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6890[];
extern "C" void dtor_141798560();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1270() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6890);
    atexit(dtor_141798560);
}
