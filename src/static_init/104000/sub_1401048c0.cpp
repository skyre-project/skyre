// name: Setting_fIBLFHaloFetch_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8598 is the setting "fIBLFHaloFetch:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8598[];
extern "C" void dtor_1417c3f30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401048c0() throw(...) {
    AddSetting<IniSettings>(fIBLFHaloFetch_Display_Setting);
    atexit(dtor_1417c3f30);
}
