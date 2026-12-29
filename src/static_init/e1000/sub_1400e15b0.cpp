// name: Setting_bAlwaysSaveAllInfo_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c7970 is the setting "bAlwaysSaveAllInfo:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c7970[];
extern "C" void dtor_1417b0cf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e15b0() throw(...) {
    AddSetting<IniSettings>(bAlwaysSaveAllInfo_Animation_Setting);
    crt_atexit(dtor_1417b0cf0);
}
