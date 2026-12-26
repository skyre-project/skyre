// name: Setting_fFirstSliceDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9468 is the setting "fFirstSliceDistance:Display")
#include "types/SettingInit.h"
extern "C" char Setting_fFirstSliceDistance_Display[];
extern "C" void dtor_1417c6b40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401095a0() throw(...) {
    AddSetting<IniSettings>(Setting_fFirstSliceDistance_Display);
    crt_atexit(dtor_1417c6b40);
}
