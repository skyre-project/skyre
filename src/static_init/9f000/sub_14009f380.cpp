// name: Setting_uiMaxAudioCacheSize_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ca8 is the setting "uiMaxAudioCacheSize:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5ca8[];
extern "C" void dtor_1417974c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f380() throw(...) {
    AddSetting<IniSettings>(desc_1420b5ca8);
    atexit(dtor_1417974c0);
}
