// name: Setting_fAnkleOffset_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1db0 is the setting "fAnkleOffset:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1db0[];
extern "C" void dtor_1417b4330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb9a0() throw(...) {
    AddSetting<IniSettings>(fAnkleOffset_FootIK_Setting);
    atexit(dtor_1417b4330);
}
