// name: Setting_bShowHUDMessages_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc2c0 is the setting "bShowHUDMessages:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc2c0[];
extern "C" void dtor_1417abca0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c1730() throw(...) {
    AddSetting<IniSettings>(desc_1420bc2c0);
    atexit(dtor_1417abca0);
}
