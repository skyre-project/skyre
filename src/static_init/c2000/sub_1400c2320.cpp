// name: Setting_fMapLocalCursorPanSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc4f8 is the setting "fMapLocalCursorPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc4f8[];
extern "C" void dtor_1417ac4d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2320() throw(...) {
    AddSetting<IniSettings>(desc_1420bc4f8);
    atexit(dtor_1417ac4d0);
}
