// name: Setting_fGroundAscendingGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d20 is the setting "fGroundAscendingGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d20[];
extern "C" void dtor_1417b46f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebfa0() throw(...) {
    AddSetting<IniSettings>(fGroundAscendingGain_FootIK_Setting);
    atexit(dtor_1417b46f0);
}
