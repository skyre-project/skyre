// name: Setting_fPelvisUpDownBias_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1dc8 is the setting "fPelvisUpDownBias:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1dc8[];
extern "C" void dtor_1417b4a10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec4a0() throw(...) {
    AddSetting<IniSettings>(fPelvisUpDownBias_FootIK_Setting);
    atexit(dtor_1417b4a10);
}
