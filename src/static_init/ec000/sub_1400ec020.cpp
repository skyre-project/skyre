// name: Setting_fGroundDescendingGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d38 is the setting "fGroundDescendingGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d38[];
extern "C" void dtor_1417b4740();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec020() throw(...) {
    AddSetting<IniSettings>(fGroundDescendingGain_FootIK_Setting);
    crt_atexit(dtor_1417b4740);
}
