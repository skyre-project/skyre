// name: Setting_bFindContactPointsOnAdd_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17f0 is the setting "bFindContactPointsOnAdd:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d17f0[];
extern "C" void dtor_1417b3640();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea620() throw(...) {
    AddSetting<IniSettings>(bFindContactPointsOnAdd_HAVOK_Setting);
    crt_atexit(dtor_1417b3640);
}
