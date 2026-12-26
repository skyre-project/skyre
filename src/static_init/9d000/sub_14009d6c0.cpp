// name: Setting_sAudioAPI_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c00 is the setting "sAudioAPI:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5c00[];
extern "C" void dtor_1417963b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d6c0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5c00);
    atexit(dtor_1417963b0);
}
