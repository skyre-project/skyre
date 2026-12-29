// name: Setting_sHkxDBNameContextPrefix_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5a38 is the setting "sHkxDBNameContextPrefix:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a38[];
extern "C" void dtor_1417b06b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ddd00() throw(...) {
    AddSetting<IniSettings>(sHkxDBNameContextPrefix_Animation_Setting);
    crt_atexit(dtor_1417b06b0);
}
