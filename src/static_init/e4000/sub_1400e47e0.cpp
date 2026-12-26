// name: Setting_sMouseDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce590 is the setting "sMouseDefinitionFile")
#include "types/SettingInit.h"
extern "C" char DAT_1420ce590[];
extern "C" void dtor_1417b1760();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e47e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420ce590);
    crt_atexit(dtor_1417b1760);
}
