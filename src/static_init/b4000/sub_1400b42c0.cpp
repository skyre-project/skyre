// name: Setting_fBookPosHeightPercentage_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba7e0 is the setting "fBookPosHeightPercentage:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookPosHeightPercentage_Interface[];
extern "C" void dtor_1417a4b00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b42c0() throw(...) {
    AddSetting<IniSettings>(Setting_fBookPosHeightPercentage_Interface);
    atexit(dtor_1417a4b00);
}
