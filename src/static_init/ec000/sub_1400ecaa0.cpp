// name: Setting_fVertErrorGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1df8 is the setting "fVertErrorGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1df8[];
extern "C" void dtor_1417b4dd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ecaa0() throw(...) {
    AddSetting<IniSettings>(fVertErrorGain_FootIK_Setting);
    atexit(dtor_1417b4dd0);
}
