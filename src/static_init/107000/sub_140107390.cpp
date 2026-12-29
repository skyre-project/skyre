// name: Setting_fSnowGeometrySpecPower_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e00 is the setting "fSnowGeometrySpecPower:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e00[];
extern "C" void dtor_1417c5a70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107390() throw(...) {
    AddSetting<IniSettings>(fSnowGeometrySpecPower_Display_Setting);
    atexit(dtor_1417c5a70);
}
