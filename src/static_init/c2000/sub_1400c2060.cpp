// name: Setting_fMapMoveKeyboardSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc478 is the setting "fMapMoveKeyboardSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc478[];
extern "C" void dtor_1417ac380();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2060() throw(...) {
    AddSetting<IniSettings>(desc_1420bc478);
    atexit(dtor_1417ac380);
}
