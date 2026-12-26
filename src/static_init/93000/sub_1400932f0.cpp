// name: Setting_fHighlightSpeechOverlap_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b78 is the setting "fHighlightSpeechOverlap:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b78[];
extern "C" void dtor_141792250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400932f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b78);
    atexit(dtor_141792250);
}
