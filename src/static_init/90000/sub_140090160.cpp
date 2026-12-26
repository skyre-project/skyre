// name: Setting_bLoadCollatedAnimTextData_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3bb8 is the setting "bLoadCollatedAnimTextData:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b3bb8[];
extern "C" void dtor_141790180();
extern "C" int atexit(void (*)());

extern "C" void sub_140090160() throw(...) {
    AddSetting<IniSettings>(desc_1420b3bb8);
    atexit(dtor_141790180);
}
