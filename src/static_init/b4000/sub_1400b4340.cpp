// name: Setting_fBookPosWidthPercentage_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba7f8 is the setting "fBookPosWidthPercentage:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookPosWidthPercentage_Interface[];
extern "C" void dtor_1417a4b50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b4340() throw(...) {
    AddSetting<IniSettings>(Setting_fBookPosWidthPercentage_Interface);
    atexit(dtor_1417a4b50);
}
