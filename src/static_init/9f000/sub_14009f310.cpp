// name: Setting_uiInitialCacheSize_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c90 is the setting "uiInitialCacheSize:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5c90[];
extern "C" void dtor_141797470();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f310() throw(...) {
    AddSetting<IniSettings>(desc_1420b5c90);
    atexit(dtor_141797470);
}
