// name: Setting_uiAudioHWThread_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c78 is the setting "uiAudioHWThread:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5c78[];
extern "C" void dtor_141797420();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f2a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5c78);
    atexit(dtor_141797420);
}
