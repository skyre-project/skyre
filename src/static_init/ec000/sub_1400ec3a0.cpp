// name: Setting_fOriginalGroundHeightMS_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d98 is the setting "fOriginalGroundHeightMS:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d98[];
extern "C" void dtor_1417b4970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec3a0() throw(...) {
    AddSetting<IniSettings>(fOriginalGroundHeightMS_FootIK_Setting);
    atexit(dtor_1417b4970);
}
