// name: Setting_fLookSnapToAxisStrength_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8578 is the setting "fLookSnapToAxisStrength:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8578[];
extern "C" void dtor_14179f1c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab130() throw(...) {
    AddSetting<IniSettings>(desc_1420b8578);
    atexit(dtor_14179f1c0);
}
