// name: Setting_bVatsDebug_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9608 is the setting "bVatsDebug:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9608[];
extern "C" void dtor_1417a0ce0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400aceb0() throw(...) {
    AddSetting<IniSettings>(bVatsDebug_VATS_Setting);
    crt_atexit(dtor_1417a0ce0);
}
