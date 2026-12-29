// name: Setting_fTAAHighFreq_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8c68 is the setting "fTAAHighFreq:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c68[];
extern "C" void dtor_1417c54c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106990() throw(...) {
    AddSetting<IniSettings>(fTAAHighFreq_Display_Setting);
    atexit(dtor_1417c54c0);
}
