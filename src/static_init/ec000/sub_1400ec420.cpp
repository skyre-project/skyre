// name: Setting_fPelvisOffsetDamping_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1de0 is the setting "fPelvisOffsetDamping:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1de0[];
extern "C" void dtor_1417b49c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec420() throw(...) {
    AddSetting<IniSettings>(fPelvisOffsetDamping_FootIK_Setting);
    atexit(dtor_1417b49c0);
}
