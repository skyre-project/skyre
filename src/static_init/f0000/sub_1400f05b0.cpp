// name: Setting_fGamepadCursorSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d30e8 is the setting "fGamepadCursorSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d30e8[];
extern "C" void dtor_1417b5950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f05b0() throw(...) {
    AddSetting<IniSettings>(fGamepadCursorSpeed_Interface_Setting);
    atexit(dtor_1417b5950);
}
