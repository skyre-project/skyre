// name: Setting_iHighlightSpeechOverlap_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b48 is the setting "iHighlightSpeechOverlap:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b48[];
extern "C" void dtor_1417925d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140093880() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b48);
    atexit(dtor_1417925d0);
}
