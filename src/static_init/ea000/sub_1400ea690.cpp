// name: Setting_fMaxTime_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1778 is the setting "fMaxTime:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1778[];
extern "C" void dtor_1417b3690();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea690() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1778);
    atexit(dtor_1417b3690);
}
