// name: Setting_uiMemoryLevelNumPasses_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6410 is the setting "uiMemoryLevelNumPasses:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b6410[];
extern "C" void dtor_141797a30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a00d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6410);
    atexit(dtor_141797a30);
}
