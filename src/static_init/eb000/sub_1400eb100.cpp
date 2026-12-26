// name: Setting_bUseCharacterRB_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d19f0 is the setting "bUseCharacterRB:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d19f0[];
extern "C" void dtor_1417b3d20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb100() throw(...) {
    AddSetting<IniSettings>(DAT_1420d19f0);
    crt_atexit(dtor_1417b3d20);
}
