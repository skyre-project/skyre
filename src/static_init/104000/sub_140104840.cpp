// name: Setting_fIBLFGlobalIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8670 is the setting "fIBLFGlobalIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8670[];
extern "C" void dtor_1417c3ee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104840() throw(...) {
    AddSetting<IniSettings>(fIBLFGlobalIntensity_Display_Setting);
    atexit(dtor_1417c3ee0);
}
