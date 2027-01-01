// name: Setting_fMapLookGamepadSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc448 is the setting "fMapLookGamepadSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc448[];
extern "C" void dtor_1417ac2e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1f60() throw(...) {
    AddSetting<IniSettings>(desc_1420bc448);
    atexit(dtor_1417ac2e0);
}
