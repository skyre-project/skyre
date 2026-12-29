// name: Setting_bUseVariableCache_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5d28 is the setting "bUseVariableCache:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5d28[];
extern "C" void dtor_1417b0c90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400de8e0() throw(...) {
    AddSetting<IniSettings>(bUseVariableCache_Animation_Setting);
    crt_atexit(dtor_1417b0c90);
}
