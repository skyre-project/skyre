// name: Setting_bEnableStoryManagerLogging_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3b08 is the setting "bEnableStoryManagerLogging:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b3b08[];
extern "C" void dtor_14178fb50();
extern "C" int atexit(void (*)());

extern "C" void sub_14008f350() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3b08);
    atexit(dtor_14178fb50);
}
