// name: Setting_fOnOffGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d08 is the setting "fOnOffGain:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1d08[];
extern "C" void dtor_1417b4920();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec320() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1d08);
    crt_atexit(dtor_1417b4920);
}
