// name: Setting_iStoryManagerLoggingEvent_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3b20 is the setting "iStoryManagerLoggingEvent:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b3b20[];
extern "C" void dtor_14178fba0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008f3c0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3b20);
    atexit(dtor_14178fba0);
}
