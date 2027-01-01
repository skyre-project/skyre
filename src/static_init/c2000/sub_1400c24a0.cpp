// name: Setting_fMapWorldCursorMoveArea_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc4e0 is the setting "fMapWorldCursorMoveArea:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc4e0[];
extern "C" void dtor_1417ac5c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c24a0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc4e0);
    atexit(dtor_1417ac5c0);
}
