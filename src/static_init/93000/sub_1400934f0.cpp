// name: Setting_fNonHighlightSpeechAtten_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b30 is the setting "fNonHighlightSpeechAtten:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b30[];
extern "C" void dtor_141792390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400934f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b30);
    atexit(dtor_141792390);
}
