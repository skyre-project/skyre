// name: Setting_bShowMissingAudioWarnings_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cc900 is the setting "bShowMissingAudioWarnings:MESSAGES")
#include "types/SettingInit.h"
extern "C" char desc_1420cc900[];
extern "C" void dtor_1417b0f20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e3d70() throw(...) {
    AddSetting<IniSettings>(desc_1420cc900);
    crt_atexit(dtor_1417b0f20);
}
