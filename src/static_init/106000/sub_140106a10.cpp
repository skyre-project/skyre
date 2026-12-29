// name: Setting_fTAALowFreq_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8c50 is the setting "fTAALowFreq:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c50[];
extern "C" void dtor_1417c5510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106a10() throw(...) {
    AddSetting<IniSettings>(fTAALowFreq_Display_Setting);
    atexit(dtor_1417c5510);
}
