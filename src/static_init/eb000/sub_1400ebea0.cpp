// name: Setting_fFootPlantedGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d68 is the setting "fFootPlantedGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d68[];
extern "C" void dtor_1417b4650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebea0() throw(...) {
    AddSetting<IniSettings>(fFootPlantedGain_FootIK_Setting);
    atexit(dtor_1417b4650);
}
