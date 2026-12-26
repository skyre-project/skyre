// name: Setting_fMaxStepVertError_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1e40 is the setting "fMaxStepVertError:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1e40[];
extern "C" void dtor_1417b4830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec1a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1e40);
    atexit(dtor_1417b4830);
}
