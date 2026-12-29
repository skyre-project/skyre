// name: Setting_fRSMLookAtOnGain_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb858 is the setting "fRSMLookAtOnGain:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb858[];
extern "C" void dtor_1417a9910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd640() throw(...) {
    AddSetting<IniSettings>(fRSMLookAtOnGain_Interface_Setting);
    atexit(dtor_1417a9910);
}
