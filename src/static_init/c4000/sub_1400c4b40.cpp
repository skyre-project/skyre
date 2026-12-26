// name: Setting_bEnableProfiling_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcaf8 is the setting "bEnableProfiling:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bcaf8[];
extern "C" void dtor_1417adc20();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c4b40() throw(...) {
    AddSetting<IniSettings>(desc_1420bcaf8);
    atexit(dtor_1417adc20);
}
