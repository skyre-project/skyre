// name: Setting_uiMemoryLevelBufferSize_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b63f8 is the setting "uiMemoryLevelBufferSize:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b63f8[];
extern "C" void dtor_1417978f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009ff10() throw(...) {
    AddSetting<IniSettings>(desc_1420b63f8);
    atexit(dtor_1417978f0);
}
