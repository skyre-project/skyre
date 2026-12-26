// name: Setting_fMenuModeFadeOutTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b00 is the setting "fMenuModeFadeOutTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b00[];
extern "C" void dtor_141792340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093470() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b00);
    atexit(dtor_141792340);
}
