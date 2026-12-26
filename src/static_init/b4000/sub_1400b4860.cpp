// name: Setting_iConsoleSizeScreenPercent_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba8a8 is the setting "iConsoleSizeScreenPercent:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba8a8[];
extern "C" void dtor_1417a4f00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b4860() throw(...) {
    AddSetting<IniSettings>(desc_1420ba8a8);
    atexit(dtor_1417a4f00);
}
