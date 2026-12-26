// name: Setting_uAsyncReadPriorityThreshold_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5cf0 is the setting "uAsyncReadPriorityThreshold:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5cf0[];
extern "C" void dtor_141797330();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f150() throw(...) {
    AddSetting<IniSettings>(desc_1420b5cf0);
    atexit(dtor_141797330);
}
