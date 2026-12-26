// name: Setting_fASFadeInTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4a88 is the setting "fASFadeInTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4a88[];
extern "C" void dtor_141792160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093170() throw(...) {
    AddSetting<IniSettings>(desc_1420b4a88);
    atexit(dtor_141792160);
}
