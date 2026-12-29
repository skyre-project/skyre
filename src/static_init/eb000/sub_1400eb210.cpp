// name: Setting_bAllowCharacterBumper_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a08 is the setting "bAllowCharacterBumper:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a08[];
extern "C" void dtor_1417b3e10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb210() throw(...) {
    AddSetting<IniSettings>(bAllowCharacterBumper_HAVOK_Setting);
    crt_atexit(dtor_1417b3e10);
}
