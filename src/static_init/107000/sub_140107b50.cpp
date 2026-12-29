// name: Setting_fDynamicDOFNearRange_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f48 is the setting "fDynamicDOFNearRange:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f48[];
extern "C" void dtor_1417c5f70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107b50() throw(...) {
    AddSetting<IniSettings>(fDynamicDOFNearRange_Display_Setting);
    atexit(dtor_1417c5f70);
}
