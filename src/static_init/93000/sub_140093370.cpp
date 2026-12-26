// name: Setting_fMaxHighlightRadius_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b60 is the setting "fMaxHighlightRadius:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b60[];
extern "C" void dtor_1417922a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093370() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b60);
    atexit(dtor_1417922a0);
}
