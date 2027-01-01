// name: Setting_fGamepadCursorSensitivity_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc4c8 is the setting "fGamepadCursorSensitivity:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc4c8[];
extern "C" void dtor_1417ac480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c22a0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc4c8);
    atexit(dtor_1417ac480);
}
