// name: Setting_fUnsupportedGravMult_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2580 is the setting "fUnsupportedGravMult:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2580[];
extern "C" void dtor_1417b51e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ed950() throw(...) {
    AddSetting<IniSettings>(DAT_1420d2580);
    crt_atexit(dtor_1417b51e0);
}
