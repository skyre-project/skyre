// name: Setting_fMaxFootCastMilliSec_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1e58 is the setting "fMaxFootCastMilliSec:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1e58[];
extern "C" void dtor_1417b47e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec120() throw(...) {
    AddSetting<IniSettings>(fMaxFootCastMilliSec_FootIK_Setting);
    atexit(dtor_1417b47e0);
}
