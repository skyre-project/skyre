// name: Setting_fDebugFontSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2ff0 is the setting "fDebugFontSize:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2ff0[];
extern "C" void dtor_1417b5780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f02a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d2ff0);
    atexit(dtor_1417b5780);
}
