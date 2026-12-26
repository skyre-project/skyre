// name: Setting_fDRClampOffsetNeo_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0508 is the setting "fDRClampOffsetNeo:Display")
#include "types/SettingInit.h"
extern "C" char Setting_fDRClampOffsetNeo_Display[];
extern "C" void dtor_1417b3160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9e70() throw(...) {
    AddSetting<IniSettings>(Setting_fDRClampOffsetNeo_Display);
    atexit(dtor_1417b3160);
}
