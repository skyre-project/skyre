// name: Setting_bShowCrosshair_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bac68 is the setting "bShowCrosshair:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_bShowCrosshair_Interface[];
extern "C" void dtor_1417a6790();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b7f70() throw(...) {
    AddSetting<IniSettings>(Setting_bShowCrosshair_Interface);
    atexit(dtor_1417a6790);
}
